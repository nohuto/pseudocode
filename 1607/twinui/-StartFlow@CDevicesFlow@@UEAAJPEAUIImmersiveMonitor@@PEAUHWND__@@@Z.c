/*
 * XREFs of ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1804DDE00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1804DE0F0 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1804DE668 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::StartFlow(CDevicesFlow *this, struct IImmersiveMonitor *a2, HWND a3)
{
  __int64 result; // rax
  HWND Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow(this);
  *((_BYTE *)this + 313) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)this + 40, (__int64)a2);
    *((_QWORD *)this + 32) = a3;
    Ancestor = GetAncestor(a3, 2u);
    *((_QWORD *)this + 33) = Ancestor;
    if ( !Ancestor )
      *((_QWORD *)this + 33) = *((_QWORD *)this + 32);
    return CDevicesFlow::_CreateAndInitializeUIPage(this);
  }
  return result;
}
