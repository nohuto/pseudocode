/*
 * XREFs of ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x180068104
 * Callers:
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x180067D2C (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180068000 (-InternalRelease@-$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0HotkeyHandler@@QEAA@XZ @ 0x18006957C (--0HotkeyHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x180069620 (-RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistControlle.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
        HotkeyHandler **a1,
        struct IPriviledgedPositioner **a2,
        struct ISnapAssistController **a3,
        struct IImmersiveMonitorManager **a4,
        struct IApplicationViewCollection **a5,
        struct IImmersiveSettingsCache **a6,
        struct ITabletModeController **a7,
        struct IInputTracker **a8)
{
  HotkeyHandler *v12; // rax
  HotkeyHandler *v13; // rbx
  struct IImmersiveMonitorManager *v14; // r9
  struct ISnapAssistController *v15; // r8
  int v16; // edi
  HotkeyHandler *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v12 = (HotkeyHandler *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v13 = HotkeyHandler::HotkeyHandler(v12);
    v14 = *a4;
    v15 = *a3;
    v18 = v13;
    v16 = HotkeyHandler::RuntimeClassInitialize(v13, *a2, v15, v14, *a5, *a6, *a7, *a8);
    if ( v16 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(HotkeyHandler *))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v16 = 0;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v16;
}
