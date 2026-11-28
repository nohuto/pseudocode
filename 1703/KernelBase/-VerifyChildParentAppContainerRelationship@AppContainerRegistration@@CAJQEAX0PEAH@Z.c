/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800CFF48
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x180022238 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  if ( IsChildAppContainerSid >= 0 )
  {
    if ( v12 )
    {
      AppContainerParent = RtlGetAppContainerParent(AppContainerSid, &AppContainerSidParent);
      if ( AppContainerParent >= 0 )
      {
        v7 = 0;
        *a3 = RtlEqualSid(AppContainerSidParent, Sid2);
      }
      else
      {
        v7 = AppContainerParent | 0x10000000;
      }
    }
    else
    {
      v7 = -2147024809;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsChildAppContainerSid);
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
  return v7;
}
