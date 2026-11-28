/*
 * XREFs of ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_K@Z @ 0x1804DD4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1804DE0F0 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1804DE668 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::InvokeFlowFromApplication(CDevicesFlow *this, HWND a2)
{
  __int64 result; // rax
  HWND Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow((CDevicesFlow *)((char *)this - 8));
  *((_BYTE *)this + 305) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    *((_QWORD *)this + 31) = a2;
    Ancestor = GetAncestor(a2, 2u);
    *((_QWORD *)this + 32) = Ancestor;
    if ( !Ancestor )
      *((_QWORD *)this + 32) = *((_QWORD *)this + 31);
    return CDevicesFlow::_CreateAndInitializeUIPage((char *)this - 8);
  }
  return result;
}
