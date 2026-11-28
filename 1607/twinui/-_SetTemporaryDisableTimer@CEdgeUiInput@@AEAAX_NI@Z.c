/*
 * XREFs of ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x18034F4B0
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEdgeUiInput::_SetTemporaryDisableTimer(HWND *this, char a2, UINT a3)
{
  UINT_PTR v4; // rax
  __int64 v5; // r9

  if ( a2 )
  {
    v4 = SetTimer(this[16], 2uLL, a3, 0LL);
    this[21] = (HWND)v4;
    if ( !v4 )
      return;
    v5 = 32LL;
  }
  else
  {
    if ( !this[21] )
      return;
    KillTimer(this[16], 1uLL);
    this[21] = 0LL;
    v5 = 0LL;
  }
  SHSetWindowBits(this[16], 4294967276LL, 32LL, v5);
}
