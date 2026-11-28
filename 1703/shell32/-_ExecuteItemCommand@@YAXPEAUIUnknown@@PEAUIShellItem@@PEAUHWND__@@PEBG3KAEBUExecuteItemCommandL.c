/*
 * XREFs of ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18040FF14
 * Callers:
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::operator() @ 0x18040D908 (_lambda_d152124dac106211dc9ff3d7543c117b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180010B54 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1801E0254 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804CB568 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804CB5DC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804CB66C (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x1804CBBDC (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804CECF0 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1804CEDF8 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

void __fastcall _ExecuteItemCommand(
        IUnknown *punkSite,
        struct IShellItem *a2,
        HWND a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *psz,
        unsigned int a6,
        const struct ExecuteItemCommandLaunchProperties *a7)
{
  HMONITOR v11; // rax
  int v12; // eax
  IUnknown *v13; // rbx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-BCh]
  HWND v19; // [rsp+48h] [rbp-B8h]
  CHAR *v20; // [rsp+50h] [rbp-B0h]
  LPWSTR v21; // [rsp+88h] [rbp-78h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v23[3]; // [rsp+F0h] [rbp-10h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v17, a2);
  v18 = a6 & 0x54908500 | v18 & ~(a6 & 0x54908500);
  if ( a3 )
  {
    v19 = a3;
    v11 = MonitorFromWindow(a3, 1u);
    CExecuteItem::SetInvokePointFromMonitor((CExecuteItem *)v17, v11);
  }
  if ( a4 )
  {
    SHUnicodeToAnsi(a4, pszDst, 64);
    v20 = pszDst;
  }
  if ( psz )
  {
    v18 |= 0x4000u;
    SHStrDupW(psz, &ppwsz);
    v21 = ppwsz;
  }
  v12 = *((_DWORD *)a7 + 4);
  v13 = 0LL;
  punk = 0LL;
  if ( !v12 || v12 == 3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
    GetConnectedSearchPaneLauncherMode(punkSite, *(HWND *)a7, *((HWND *)a7 + 1), &punk);
    goto LABEL_15;
  }
  if ( v12 == 1 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
    GetConnectedSearchResultsLauncherMode(punkSite, *((HWND *)a7 + 1), a2, &punk);
LABEL_15:
    v13 = punk;
    goto LABEL_16;
  }
  v16[0] = 0LL;
  v14 = 2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v16);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(v16, &v14) >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(
      (__int64 *)&punk,
      (v16[0] + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v16[0] >> 64));
    v13 = punk;
    IUnknown_SetSite(punk, punkSite);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v16);
LABEL_16:
  SafeRelease<IShellItemArray>(v23);
  if ( v13 )
    ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
      v13,
      &GUID_00000000_0000_0000_c000_000000000046,
      v23);
  CExecuteItem::Execute((CExecuteItem *)v17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
  CExecuteItem::~CExecuteItem((CExecuteItem *)v17);
}
