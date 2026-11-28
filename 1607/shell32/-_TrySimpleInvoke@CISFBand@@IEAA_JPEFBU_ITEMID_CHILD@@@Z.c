/*
 * XREFs of ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x18050E7D0
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050D6B0 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x18050DFC0 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180030A04 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C1D4 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18026E808 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@$$QEAPEAUIUnknown@@@Z @ 0x18050B940 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIU.c)
 */

__int64 __fastcall CISFBand::_TrySimpleInvoke(__int64 dwAttrb, const struct _ITEMID_CHILD *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  const WCHAR *v7; // rsi
  HWND WindowW; // rdi
  CSafeServiceSite *v9; // rdx
  CSafeServiceSite *v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF

  v2 = *(__int64 **)(dwAttrb + 320);
  v3 = dwAttrb + 104;
  v16 = a2;
  v4 = dwAttrb;
  v5 = *v2;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))(v5 + 80))(
         *(_QWORD *)(v4 + 320),
         v6,
         1LL,
         &v16,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &v15) >= 0 )
  {
    GetKeyState(18);
    GetKeyState(16);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 288LL))(v3) )
      SHTraceSQMCount(&ShellTraceId_Taskbar_Quicklaunch_Item_Launch, 603);
    v11 = (CSafeServiceSite *)v4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
    v7 = *(const WCHAR **)(v4 + 344);
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && WindowW == GetAncestor(*(HWND *)(v4 + 344), 3u) )
    {
      v17 = 0LL;
      v7 = 0LL;
      v14 = v4;
      v12 = 64;
      v13 = 0;
      Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v17);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
                  &v17,
                  &v13,
                  &v12,
                  &v14) >= 0 )
      {
        v9 = (CSafeServiceSite *)(v17 + 32);
        if ( !v17 )
          v9 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::operator=(&v11, v9);
        LODWORD(v4) = (_DWORD)v11;
      }
      Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v17);
    }
    SHInvokeCommandOnContextMenuEx(v7, v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  }
  return 0LL;
}
