/*
 * XREFs of ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1801F5AD8
 * Callers:
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801F6ABC (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_470f0cb0dacf82c24a68e20ef90d2bca___ @ 0x1801F4438 (Windows--Internal--ComTaskPool--QueueTask__lambda_470f0cb0dacf82c24a68e20ef90d2bca___.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForAppUriAssociations(
        StateRepoHelpers *this,
        const unsigned __int16 *a2,
        struct CProgidArray *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  char *v7; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  StateRepoHelpers *v9; // [rsp+60h] [rbp+8h] BYREF

  v9 = this;
  LODWORD(v7) = -2147023741;
  v6[0] = &v7;
  v6[2] = a2;
  v6[1] = &v9;
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_470f0cb0dacf82c24a68e20ef90d2bca___(
         (__int64)this,
         (__int64)a2,
         (__int64)a3,
         (__int64)v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = (unsigned int)v7;
    if ( (int)v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x9C,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
