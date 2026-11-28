/*
 * XREFs of ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1802D8B58
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802D6580 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1802D6A08 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1802D6D34 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1802D776C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1802D89AC (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1801EE09C (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1802D4AC0 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1802D6480 (-_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShell.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180578784 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805787D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x180578D08 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        struct IUnknown *a3,
        const WCHAR *a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  int v10; // ebx
  struct IShellItemArray *v12; // [rsp+30h] [rbp-D0h] BYREF
  HWND phwnd[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR *v15; // [rsp+60h] [rbp-A0h]
  CHAR pszDst[64]; // [rsp+B8h] [rbp-48h] BYREF
  struct IShellItemArray *v17; // [rsp+F8h] [rbp-8h]

  phwnd[1] = (HWND)-2LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v10 = CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem(a2, &v12);
  if ( v10 >= 0 )
  {
    phwnd[0] = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this + 1), phwnd);
    v17 = v12;
    ((void (__fastcall *)(struct IShellItemArray *))v12->lpVtbl->AddRef)(v12);
    CExecuteItem::_InitMembers((CExecuteItem *)v14);
    v10 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
            (CExecuteItem *)v14,
            16,
            *((_DWORD *)this + 15),
            *(_QWORD *)this,
            phwnd[0],
            a3);
    if ( v10 >= 0 )
    {
      if ( a4 )
      {
        SHUnicodeToAnsi(a4, pszDst, 64);
        v15 = pszDst;
      }
      if ( a5 )
        CExecuteItem::SetAssociationOverride((CExecuteItem *)v14, a6 != 0LL ? 10240 : 2048, a5);
      v10 = CExecuteItem::Execute((CExecuteItem *)v14);
    }
    CExecuteItem::~CExecuteItem((CExecuteItem *)v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v10;
}
