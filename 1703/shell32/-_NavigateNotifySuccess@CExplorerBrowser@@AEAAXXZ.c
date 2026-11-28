/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800DDD50
 * Callers:
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800DCB50 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800DD0B8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180239FC8 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800DCD50 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1800DDCC8 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1800DF260 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x18023A830 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  struct IUnknown *v2; // r8
  int i; // edi
  _DWORD *v4; // rax
  PVOID Ptr; // rax
  unsigned __int64 v6; // [rsp+20h] [rbp-49h]
  struct IConnectionPoint *v7; // [rsp+40h] [rbp-29h] BYREF
  struct ITravelLog *v8; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-19h] BYREF
  __int16 v10; // [rsp+68h] [rbp-1h] BYREF
  __int64 v11; // [rsp+70h] [rbp+7h]
  _BYTE v12[48]; // [rsp+80h] [rbp+17h] BYREF

  if ( (int)CExplorerBrowser::FindConnectionPoint(
              (CExplorerBrowser *)((char *)this + 144),
              &DIID_DWebBrowserEvents2,
              &v7) >= 0 )
  {
    v11 = 0LL;
    v10 = 8;
    memset(v9, 0, sizeof(v9));
    v6 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
    if ( !(unsigned int)SHPackDispParams(v9, v12, 2LL) )
      IConnectionPoint_InvokeWithCancel(v7, 252LL, v9, 0LL, 0LL, 16396, &v10);
    if ( CExplorerBrowser::GetTravelLog((LPVOID *)this + 17, &v8) >= 0 )
    {
      ((__int64 (__fastcall *)(struct ITravelLog *, _QWORD, __int64, _QWORD, unsigned __int64))v8->lpVtbl->GetTravelEntry)(
        v8,
        ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
        0xFFFFFFFFLL,
        0LL,
        v6);
      if ( !(unsigned int)SHPackDispParams(v9, v12, 2LL) )
        IConnectionPoint_SimpleInvoke(v7, 105LL, v9);
      ((__int64 (__fastcall *)(struct ITravelLog *, _QWORD, __int64))v8->lpVtbl->GetTravelEntry)(
        v8,
        ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
        1LL);
      if ( !(unsigned int)SHPackDispParams(v9, v12, 2LL) )
        IConnectionPoint_SimpleInvoke(v7, 105LL, v9);
      ((void (__fastcall *)(struct ITravelLog *))v8->lpVtbl->Release)(v8);
    }
    ((void (__fastcall *)(struct IConnectionPoint *))v7->lpVtbl->Release)(v7);
  }
  v2 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v2 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v2);
    SafeRelease<IShellItemArray>((__int64 *)this + 75);
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 58);
      if ( v4 )
        LODWORD(v4) = *v4;
      if ( i >= (int)v4 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), i);
      if ( Ptr )
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
    }
  }
  if ( *((char *)this + 288) >= 0 )
    CExplorerBrowser::_SaveTopView(this);
}
