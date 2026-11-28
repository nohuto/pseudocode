/*
 * XREFs of ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1802A9A08
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802B37BC (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1802ADFAC (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 */

void __fastcall OperationTileElement::SetMarqueeMode(OperationTileElement *this, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  HWND ProgressHWND; // rdi

  v2 = a2;
  ProgressHWND = OperationTileElement::_GetProgressHWND(this);
  SendMessageW(ProgressHWND, 0x40Au, v2, 0LL);
  SHSetWindowBits(ProgressHWND, 4294967280LL, 8LL, (_BYTE)v2 != 0 ? 8 : 0);
}
