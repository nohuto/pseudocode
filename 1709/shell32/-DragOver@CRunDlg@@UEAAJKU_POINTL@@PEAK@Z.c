/*
 * XREFs of ?DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z @ 0x18022D280
 * Callers:
 *     <none>
 * Callees:
 *     DAD_DragMoveEx @ 0x18021B2D4 (DAD_DragMoveEx.c)
 */

__int64 __fastcall CRunDlg::DragOver(HWND *this, __int64 a2, struct _POINTL a3, unsigned int *a4)
{
  DAD_DragMoveEx(this[2], *(_QWORD *)&a3);
  *a4 &= 5u;
  return 0LL;
}
