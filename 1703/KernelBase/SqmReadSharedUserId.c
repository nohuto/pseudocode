/*
 * XREFs of SqmReadSharedUserId @ 0x1800E2790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SqmReadSharedUserId(_QWORD *a1)
{
  if ( a1 )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
