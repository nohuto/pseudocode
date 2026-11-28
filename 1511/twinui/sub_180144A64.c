/*
 * XREFs of sub_180144A64 @ 0x180144A64
 * Callers:
 *     sub_18010AD90 @ 0x18010AD90 (sub_18010AD90.c)
 *     sub_18010AE10 @ 0x18010AE10 (sub_18010AE10.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180144A64(_TP_WAIT **a1, _TP_WAIT *a2)
{
  _TP_WAIT *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CloseThreadpoolWait(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
