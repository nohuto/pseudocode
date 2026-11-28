/*
 * XREFs of ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805B8FD4
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1805B82C8 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805BB0A0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18030020C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180574500 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1805786E4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180578784 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805787D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x180578DDC (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall DevicesUI::_LaunchMoSet(DevicesUI *this)
{
  const WCHAR *v2; // rcx
  HRESULT v3; // eax
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-C8h] BYREF
  HWND v7[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+54h] [rbp-ACh]
  LPWSTR v10; // [rsp+98h] [rbp-68h]
  __int64 v11[3]; // [rsp+100h] [rbp+0h] BYREF
  LPWSTR ppwsz; // [rsp+118h] [rbp+18h] BYREF

  psi = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psi);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi) >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v8, psi);
    v9 |= 0x400u;
    if ( (int)DUI_GetElementRootHWND(this, v7) >= 0 )
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v8, v7[0]);
    v5 = 0LL;
    LODWORD(v7[0]) = 2;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                &v5,
                (int *)v7) >= 0 )
    {
      *(_DWORD *)(v5 + 128) = 1;
      *(_DWORD *)(v5 + 132) = 1;
      v2 = (const WCHAR *)L"page=SettingsPagePCSystemDevices&action=SystemSettings_Device_Add&parameter=Miracast";
      if ( *((_DWORD *)this + 114) != 8 )
        v2 = L"page=SettingsPagePCSystemDevices";
      v9 |= 0x4000u;
      v3 = SHStrDupW(v2, &ppwsz);
      v10 = ppwsz;
      if ( v3 >= 0 )
      {
        if ( v5 )
          v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))(v5 + 32);
        else
          v4 = 0LL;
        SafeRelease<IShellItemArray>(v11);
        if ( v4 )
          (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v11);
        CExecuteItem::Execute((CExecuteItem *)v8);
        SafeRelease<IShellItemArray>(v11);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psi);
}
