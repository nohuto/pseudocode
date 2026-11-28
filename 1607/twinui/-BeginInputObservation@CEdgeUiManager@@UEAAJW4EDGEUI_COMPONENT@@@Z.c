/*
 * XREFs of ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x18000B680
 * Callers:
 *     <none>
 * Callees:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000C820 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::BeginInputObservation(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  int v4; // edx
  CEdgeUiInput *v5; // rcx
  __int64 (__fastcall *v6)(CEdgeUiInput *__hidden, struct IImmersiveApplication *); // rax

  v2 = 3;
  v3 = -2147024809;
  v4 = a2 - 3;
  if ( v4 )
  {
    if ( v4 != 1 )
      return v3;
    v2 = 2;
  }
  v5 = *(CEdgeUiInput **)(a1 + 8LL * v2 + 168);
  v6 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, struct IImmersiveApplication *))(*(_QWORD *)v5 + 80LL);
  if ( v6 == CEdgeUiInput::SimulateEdgeInput )
    return (unsigned int)CEdgeUiInput::SimulateEdgeInput(v5, 0LL);
  else
    return ((unsigned int (__fastcall *)(CEdgeUiInput *, _QWORD, __int64))v6)(v5, 0LL, 2147942487LL);
}
