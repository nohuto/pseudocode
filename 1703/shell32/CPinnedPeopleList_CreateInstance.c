/*
 * XREFs of CPinnedPeopleList_CreateInstance @ 0x1802C6380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x1802C4260 (--$MakeAndInitialize@VCPinnedPeopleList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@.c)
 */

__int64 __fastcall CPinnedPeopleList_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  if ( !a1 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,CPinnedPeopleList>((__int64 *)&v9);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = (**v9)(v9, a2, a3);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 472LL;
    }
    else
    {
      v7 = 471LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v6);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    return v5;
  }
  v5 = -2147221232;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D4,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)0x80040110LL);
  return v5;
}
