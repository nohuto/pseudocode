/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x180003C54
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180002FB8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x180037A6C (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        PSID AppContainerSid,
        PSID Sid2,
        int *a3)
{
  int IsChildAppContainerSid; // ebx
  NTSTATUS AppContainerParent; // ebx
  PSID AppContainerSidParent; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  AppContainerSidParent = 0LL;
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(AppContainerSid, &v10);
  if ( IsChildAppContainerSid >= 0 )
  {
    if ( v10 )
    {
      AppContainerParent = RtlGetAppContainerParent(AppContainerSid, &AppContainerSidParent);
      if ( AppContainerParent < 0 )
      {
        IsChildAppContainerSid = AppContainerParent | 0x10000000;
      }
      else
      {
        IsChildAppContainerSid = 0;
        *a3 = RtlEqualSid(AppContainerSidParent, Sid2);
      }
    }
    else
    {
      IsChildAppContainerSid = -2147024809;
    }
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
  return (unsigned int)IsChildAppContainerSid;
}
