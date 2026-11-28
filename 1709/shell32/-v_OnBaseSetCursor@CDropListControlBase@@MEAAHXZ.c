/*
 * XREFs of ?v_OnBaseSetCursor@CDropListControlBase@@MEAAHXZ @ 0x180293030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDropListControlBase::v_OnBaseSetCursor(CDropListControlBase *this)
{
  HCURSOR CursorW; // rax

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  SetCursor(CursorW);
  return 1LL;
}
