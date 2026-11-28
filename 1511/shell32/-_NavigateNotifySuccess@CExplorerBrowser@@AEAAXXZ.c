/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18012D4D4
 * Callers:
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18012C3E0 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18012C9F8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803C06FC (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18012C4B0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18012D78C (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x18012EBF0 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1803C0D84 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  char *v2; // rax
  char *v3; // r15
  char *v4; // r15
  struct IUnknown *v5; // r8
  int i; // edi
  _DWORD *v7; // rax
  PVOID Ptr; // rax
  char *SecuritySet; // [rsp+28h] [rbp-59h]
  struct IConnectionPoint *v10; // [rsp+48h] [rbp-39h] BYREF
  struct ITravelLog *v11; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v12[3]; // [rsp+58h] [rbp-29h] BYREF
  __int16 v13; // [rsp+70h] [rbp-11h] BYREF
  __int64 v14; // [rsp+78h] [rbp-9h]
  _BYTE v15[48]; // [rsp+88h] [rbp+7h] BYREF

  if ( (int)CExplorerBrowser::FindConnectionPoint(
              (CExplorerBrowser *)((char *)this + 144),
              &DIID_DWebBrowserEvents2,
              &v10) >= 0 )
  {
    v14 = 0LL;
    memset(v12, 0, sizeof(v12));
    v13 = 8;
    v2 = 0LL;
    if ( this )
      v2 = (char *)this + 16;
    SecuritySet = v2;
    if ( !(unsigned int)SHPackDispParams(v12, v15, 2LL) )
      IConnectionPoint_InvokeWithCancel(v10, 252LL, v12, 0LL, 0LL, 16396, &v13);
    if ( CExplorerBrowser::GetTravelLog((LPVOID *)this + 17, &v11) >= 0 )
    {
      if ( this )
        v3 = (char *)this + 16;
      else
        v3 = 0LL;
      ((__int64 (__fastcall *)(struct ITravelLog *, char *, __int64, _QWORD, char *))v11->lpVtbl->GetTravelEntry)(
        v11,
        v3,
        0xFFFFFFFFLL,
        0LL,
        SecuritySet);
      if ( !(unsigned int)SHPackDispParams(v12, v15, 2LL) )
        IConnectionPoint_SimpleInvoke(v10, 105LL, v12);
      if ( this )
        v4 = (char *)this + 16;
      else
        v4 = 0LL;
      ((__int64 (__fastcall *)(struct ITravelLog *, char *, __int64))v11->lpVtbl->GetTravelEntry)(v11, v4, 1LL);
      if ( !(unsigned int)SHPackDispParams(v12, v15, 2LL) )
        IConnectionPoint_SimpleInvoke(v10, 105LL, v12);
      ((void (__fastcall *)(struct ITravelLog *))v11->lpVtbl->Release)(v11);
    }
    ((void (__fastcall *)(struct IConnectionPoint *))v10->lpVtbl->Release)(v10);
  }
  v5 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v5 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v5);
    SafeRelease<IUnknown>((CRecycleBinManager **)this + 75);
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( i = 0; ; ++i )
    {
      v7 = (_DWORD *)*((_QWORD *)this + 58);
      if ( v7 )
        LODWORD(v7) = *v7;
      if ( i >= (int)v7 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 58), i);
      if ( Ptr )
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
    }
  }
  if ( *((char *)this + 288) >= 0 )
    CExplorerBrowser::_SaveTopView(this);
}
