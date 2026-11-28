/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x180003128
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180001CE8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800020AC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x18001F5B8 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        PSID AppContainerSid,
        PSID Sid2,
        int *a3)
{
  int IsChildAppContainerSid; // eax
  unsigned int v7; // ebx
  NTSTATUS AppContainerParent; // ebx
  PSID AppContainerSidParent; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+58h] [rbp+20h] BYREF

  AppContainerSidParent = 0LL;
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(AppContainerSid, &v12);
  v7 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsChildAppContainerSid);
  }
  else if ( v12 )
  {
    AppContainerParent = RtlGetAppContainerParent(AppContainerSid, &AppContainerSidParent);
    if ( AppContainerParent < 0 )
    {
      v7 = AppContainerParent | 0x10000000;
    }
    else
    {
      v7 = 0;
      *a3 = RtlEqualSid(AppContainerSidParent, Sid2);
    }
  }
  else
  {
    v7 = -2147024809;
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
  return v7;
}
