/*
 * XREFs of ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180090B20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072A80 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ @ 0x180090AD0 (-SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositioner::ActiveZBandChangedForMonitor(
        __int64 a1,
        __int64 a2,
        int a3,
        struct IImmersiveMonitor *a4,
        int a5)
{
  CImmersiveMonitor *v7; // rcx
  __int64 (__fastcall *v8)(CImmersiveMonitor *, struct IImmersiveMonitor *, int *); // rax
  int v9; // eax
  int v11; // eax
  unsigned int v12; // ebx
  HWND ForegroundWindow; // rsi
  __int64 v14; // rbx
  bool v15; // bl
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+40h] [rbp+8h] BYREF

  v16[1] = -2LL;
  if ( !*(_DWORD *)(a1 + 96) || !a4 )
    return 0LL;
  v7 = *(CImmersiveMonitor **)(a1 + 64);
  v8 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct IImmersiveMonitor *, int *))(*(_QWORD *)v7 + 96LL);
  v9 = v8 == CImmersiveMonitor::IsEqual ? CImmersiveMonitor::IsEqual(v7, a4, &v18) : v8(v7, a4, &v18);
  if ( v9 < 0 || a3 != 1 || !v18 )
    return 0LL;
  if ( a5 == 2 )
  {
    v16[0] = 0LL;
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v14 = *(_QWORD *)(a1 + 48);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v16);
      (*(void (__fastcall **)(__int64, HWND, _QWORD *))(*(_QWORD *)v14 + 48LL))(v14, ForegroundWindow, v16);
    }
    v15 = (unsigned int)SHIsSameObject_14(v16[0], *(_QWORD *)(a1 + 72)) == 0;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v16);
    if ( !v15 )
      return 0LL;
  }
  v11 = FullScreenPositioner::SwitchToNonFullScreenApp((FullScreenPositioner *)(a1 - 88));
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B3,
    (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v11,
    v16[0]);
  return v12;
}
