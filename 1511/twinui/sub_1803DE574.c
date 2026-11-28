/*
 * XREFs of sub_1803DE574 @ 0x1803DE574
 * Callers:
 *     sub_1803D7B34 @ 0x1803D7B34 (sub_1803D7B34.c)
 *     sub_1805293B0 @ 0x1805293B0 (sub_1805293B0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803DE574(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
