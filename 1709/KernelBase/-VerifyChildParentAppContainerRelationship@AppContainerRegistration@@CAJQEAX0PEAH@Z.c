/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800D6C2C
 * Callers:
 *     _lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator() @ 0x180006A60 (_lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_--operator().c)
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 * Callees:
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x18001C798 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        PSID AppContainerSid,
        PSID Sid2,
        int *a3)
{
  int IsChildAppContainerSid; // eax
  unsigned int v7; // ebx
  NTSTATUS AppContainerParent; // eax
  PSID AppContainerSidParent; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+58h] [rbp+20h] BYREF

  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(AppContainerSid, &v12);
  v7 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid >= 0 )
  {
    if ( v12 )
    {
      AppContainerSidParent = 0LL;
      AppContainerParent = RtlGetAppContainerParent(AppContainerSid, &AppContainerSidParent);
      if ( AppContainerParent >= 0 )
      {
        v7 = 0;
        *a3 = RtlEqualSid(AppContainerSidParent, Sid2);
      }
      else
      {
        v7 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x76,
               (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
               (const char *)(unsigned int)AppContainerParent);
      }
      if ( AppContainerSidParent )
        RtlFreeSid(AppContainerSidParent);
    }
    else
    {
      v7 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)0x80070057LL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x71,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsChildAppContainerSid);
  }
  return v7;
}
