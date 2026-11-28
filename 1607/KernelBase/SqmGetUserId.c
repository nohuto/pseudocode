/*
 * XREFs of SqmGetUserId @ 0x1800CFCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SqmGetUserId(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
