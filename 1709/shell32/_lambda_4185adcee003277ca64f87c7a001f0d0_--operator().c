/*
 * XREFs of _lambda_4185adcee003277ca64f87c7a001f0d0_::operator() @ 0x18008AD60
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800596C8 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 * Callees:
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180059910 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18005C424 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_4185adcee003277ca64f87c7a001f0d0_::operator()(_QWORD *a1)
{
  __int64 *v2; // rax
  CListViewHost *v3; // rcx
  int ItemPosition; // eax
  unsigned int v5; // ebx
  int ImageManagerForPosition; // eax
  __int64 v7; // r8
  __int64 v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-30h]
  void *v13; // [rsp+50h] [rbp-28h] BYREF
  struct tagPOINT v14; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v14 = 0LL;
  v2 = (__int64 *)a1[1];
  v3 = (CListViewHost *)(*a1 + 72LL);
  v11 = *v2;
  v12 = -1;
  ItemPosition = CListViewHost::GetItemPosition(v3, (const struct tagLCITEM *)&v11, &v14);
  v5 = ItemPosition;
  if ( ItemPosition < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1EC2,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ItemPosition,
      v10[0]);
    return v5;
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                              (CListViewHost *)*a1,
                              &v14,
                              &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                              &v13);
  v5 = ImageManagerForPosition;
  if ( ImageManagerForPosition < 0 )
  {
    v9 = 7876LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ImageManagerForPosition,
      v10[0]);
    goto LABEL_5;
  }
  v7 = *(_QWORD *)a1[2];
  *(_QWORD *)v10 = *(_QWORD *)(v7 + 24);
  ImageManagerForPosition = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 136LL))(
                              v13,
                              *(_QWORD *)a1[1],
                              *(unsigned int *)(v7 + 32),
                              *(unsigned int *)a1[3]);
  v5 = ImageManagerForPosition;
  if ( ImageManagerForPosition < 0 )
  {
    v9 = 7877LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v5;
}
