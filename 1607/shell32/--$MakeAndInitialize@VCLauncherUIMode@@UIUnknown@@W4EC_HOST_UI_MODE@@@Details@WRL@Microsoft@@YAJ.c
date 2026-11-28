/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1801397BC
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180138948 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?Attach@?$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@Z @ 0x18007C000 (-Attach@-$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x18014B8B0 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C1D4 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(
        _QWORD *a1,
        int *a2)
{
  CLauncherUIMode *v4; // rax
  CLauncherUIMode *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = (CLauncherUIMode *)operator new(0xA8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v5 = CLauncherUIMode::CLauncherUIMode(v4);
    Microsoft::WRL::ComPtr<StartPinUnpinContextMenu>::Attach(&v10, (__int64)v5);
    v6 = v10;
    v7 = *a2;
    *(_DWORD *)(v10 + 120) = 0;
    *(_DWORD *)(v6 + 124) = v7;
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v10);
  return v8;
}
