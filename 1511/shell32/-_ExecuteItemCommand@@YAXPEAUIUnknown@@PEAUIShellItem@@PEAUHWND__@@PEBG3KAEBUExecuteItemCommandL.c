/*
 * XREFs of ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180495608
 * Callers:
 *     sub_18049312C @ 0x18049312C (sub_18049312C.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800082D8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1800083EC (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180008464 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1800087DC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800B65C8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DBF98 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x18058C044 (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180591898 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1805919A8 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

void __fastcall _ExecuteItemCommand(
        IUnknown *punkSite,
        struct IShellItem *a2,
        CHAR *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *psz,
        unsigned int a6,
        const struct ExecuteItemCommandLaunchProperties *a7)
{
  HMONITOR v11; // rax
  int v12; // eax
  IUnknown *v13; // rbx
  CSafeServiceSite *v14; // rdx
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  const CHAR *v18[13]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  CRecycleBinManager *v20[3]; // [rsp+F0h] [rbp-10h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v18, a2);
  HIDWORD(v18[0]) = a6 & 0x54908500 | HIDWORD(v18[0]) & ~(a6 & 0x54908500);
  if ( a3 )
  {
    v18[1] = a3;
    v11 = MonitorFromWindow((HWND)a3, 1u);
    CExecuteItem::SetInvokePointFromMonitor((CExecuteItem *)v18, v11);
  }
  if ( a4 )
  {
    SHUnicodeToAnsi(a4, pszDst, 64);
    v18[2] = pszDst;
  }
  if ( psz )
  {
    HIDWORD(v18[0]) |= 0x4000u;
    SHStrDupW(psz, &ppwsz);
    v18[9] = (const CHAR *)ppwsz;
  }
  v12 = *((_DWORD *)a7 + 4);
  v13 = 0LL;
  punk = 0LL;
  if ( !v12 || v12 == 3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
    GetConnectedSearchPaneLauncherMode(punkSite, *(HWND *)a7, *((HWND *)a7 + 1), &punk);
    goto LABEL_18;
  }
  if ( v12 == 1 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
    GetConnectedSearchResultsLauncherMode(punkSite, *((HWND *)a7 + 1), a2, &punk);
LABEL_18:
    v13 = punk;
    goto LABEL_19;
  }
  v17[0] = 0LL;
  v15 = 2;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
              (__int64)v17,
              (__int64)&v15) >= 0 )
  {
    if ( v17[0] )
      v14 = (CSafeServiceSite *)(v17[0] + 8);
    else
      v14 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CSafeServiceSite **)&punk, v14);
    v13 = punk;
    IUnknown_SetSite(punk, punkSite);
  }
  Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(v17);
LABEL_19:
  SafeRelease<IUnknown>(v20);
  if ( v13 )
    ((void (__fastcall *)(IUnknown *, GUID *, CRecycleBinManager **))v13->lpVtbl->QueryInterface)(
      v13,
      &GUID_00000000_0000_0000_c000_000000000046,
      v20);
  CExecuteItem::Execute(v18);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
  CExecuteItem::~CExecuteItem((LPVOID *)v18);
}
