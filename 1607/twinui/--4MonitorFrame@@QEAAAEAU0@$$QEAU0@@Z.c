/*
 * XREFs of ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001AD3C
 * Callers:
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180019518 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180426D28 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18013D464 (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall MonitorFrame::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v13 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
  }
  v5 = *a1;
  *a1 = v3;
  v13 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(a1 + 1, a2 + 1);
  v6 = a2 + 2;
  v7 = 0LL;
  if ( &v13 != a2 + 2 )
  {
    v7 = *v6;
    *v6 = 0LL;
  }
  v8 = a1[2];
  a1[2] = v7;
  v13 = v8;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  v9 = 0LL;
  v10 = a2 + 3;
  if ( &v13 != v10 )
  {
    v9 = *v10;
    *v10 = 0LL;
  }
  v11 = a1[3];
  a1[3] = v9;
  v13 = v11;
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v13);
  return a1;
}
