/*
 * XREFs of ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1800BBCDC
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005A810 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     IListView_GetItemCount @ 0x18007FA30 (IListView_GetItemCount.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x1800BD640 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011FEF4 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$ScopeExitFn@V_lambda_53102d9e2c66e59f8c5e0536c1cdfb78_@@@details@wil@@QEAA@XZ @ 0x180443D1C (--1-$ScopeExitFn@V_lambda_53102d9e2c66e59f8c5e0536c1cdfb78_@@@details@wil@@QEAA@XZ.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180448114 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 */

void __fastcall CListViewHost::OnDPIChanged(CListViewHost *this)
{
  int ItemCount; // eax
  __int64 v3; // rdi
  int v4; // r14d
  __int64 v5; // rsi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  HRESULT v9; // eax
  unsigned int v10; // r14d
  __int64 v11; // rsi
  HWND v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // [rsp+30h] [rbp-40h] BYREF
  tagLVITEMINDEX v16; // [rsp+38h] [rbp-38h] BYREF
  LPVOID *p_pv; // [rsp+40h] [rbp-30h] BYREF
  char v18; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  CListViewHost::_ResizeListViewImageList(this);
  ItemCount = IListView_GetItemCount(*((_QWORD *)this + 38));
  if ( ItemCount <= 0 || (*((_BYTE *)this + 356) & 0x20) == 0 )
    goto LABEL_2;
  v3 = ItemCount;
  pv = CoTaskMemAlloc(8LL * ItemCount);
  if ( !pv )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1382,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_2;
  }
  v4 = 0;
  v18 = 1;
  v5 = 0LL;
  p_pv = &pv;
  do
  {
    v6 = CListViewHost::_ItemToLVITEMINDEX(this, v4, &v16);
    if ( v6 < 0 )
    {
      v14 = 5005LL;
      goto LABEL_20;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, tagLVITEMINDEX, char *))(**((_QWORD **)this + 38) + 360LL))(
           *((_QWORD *)this + 38),
           v16,
           (char *)pv + 8 * v4);
    if ( v6 < 0 )
    {
      v14 = 5006LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
LABEL_22:
      wil::details::ScopeExitFn<_lambda_53102d9e2c66e59f8c5e0536c1cdfb78_>::~ScopeExitFn<_lambda_53102d9e2c66e59f8c5e0536c1cdfb78_>(&p_pv);
      goto LABEL_2;
    }
    v7 = MulDiv(*((_DWORD *)pv + 2 * v5), 96, *((_DWORD *)this + 75));
    *((_DWORD *)pv + 2 * v5) = v7;
    v8 = MulDiv(*((_DWORD *)pv + 2 * v5 + 1), 96, *((_DWORD *)this + 75));
    ++v4;
    *((_DWORD *)pv + 2 * v5++ + 1) = v8;
  }
  while ( v5 < v3 );
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v9 = IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &CLSID_ShellDesktop,
         &GUID_d4a24472_1202_47ba_8f54_9b1424a1791a,
         &ppvOut);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139C,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_22;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
  v10 = 0;
  v11 = 0LL;
  while ( 1 )
  {
    v15 = *((_DWORD *)pv + 2 * v11);
    v12 = (HWND)*((_QWORD *)this + 33);
    v16.iItem = *((_DWORD *)pv + 2 * v11 + 1);
    SHLogicalToPhysicalDPI(v12, &v15, (int *)&v16);
    *((_DWORD *)pv + 2 * v11) = v15;
    *((_DWORD *)pv + 2 * v11 + 1) = v16.iItem;
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 38) + 368LL))(
            *((_QWORD *)this + 38),
            v10,
            (char *)pv + 8 * (int)v10);
    if ( v13 < 0 )
      break;
    ++v10;
    if ( ++v11 >= v3 )
    {
      SHComputeDPI(*((HWND *)this + 33), (int *)this + 75, 0LL);
      goto LABEL_17;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13AC,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v13);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  CoTaskMemFree(pv);
LABEL_2:
  CListViewHost::_UpdateThumbnailSpacing(this);
  if ( (*((_BYTE *)this + 356) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
      *((_QWORD *)this + 38),
      0x80000LL,
      0x80000LL,
      0LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 38) + 416LL))(*((_QWORD *)this + 38), 5LL);
  }
}
