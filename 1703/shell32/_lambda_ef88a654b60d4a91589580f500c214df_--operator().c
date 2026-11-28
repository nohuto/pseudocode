/*
 * XREFs of _lambda_ef88a654b60d4a91589580f500c214df_::operator() @ 0x180111E74
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800C6ABC (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageServices@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageServices@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C4198 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageServices@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Com.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1800C6E00 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9B84 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ef88a654b60d4a91589580f500c214df_::operator()(_QWORD *a1)
{
  __int64 *v2; // rax
  CListViewHost *v3; // rcx
  int ItemPosition; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rax
  int ImageManagerForPosition; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  struct tagPOINT v13; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0LL;
  v2 = (__int64 *)a1[1];
  v3 = (CListViewHost *)(*a1 + 72LL);
  v10 = *v2;
  v11 = -1;
  ItemPosition = CListViewHost::GetItemPosition(v3, (const struct tagLCITEM *)&v10, &v13);
  v5 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v12 = 0LL;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageServices>>(&v12);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                (CListViewHost *)*a1,
                                &v13,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                (void **)v6);
    v5 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      ImageManagerForPosition = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v12 + 136LL))(
                                  v12,
                                  *(_QWORD *)a1[1],
                                  *(unsigned int *)(*(_QWORD *)a1[2] + 32LL),
                                  *(unsigned int *)a1[3],
                                  *(_QWORD *)(*(_QWORD *)a1[2] + 24LL),
                                  *(_QWORD *)a1[2] + 56LL);
      v5 = ImageManagerForPosition;
      if ( ImageManagerForPosition >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 8150LL;
    }
    else
    {
      v8 = 8149LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ImageManagerForPosition);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    return v5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1FD3,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
  return v5;
}
