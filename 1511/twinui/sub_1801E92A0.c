/*
 * XREFs of sub_1801E92A0 @ 0x1801E92A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800427C4 @ 0x1800427C4 (sub_1800427C4.c)
 *     sub_1801E1258 @ 0x1801E1258 (sub_1801E1258.c)
 */

void __fastcall sub_1801E92A0(PTP_CALLBACK_INSTANCE a1, __int64 *a2, PTP_TIMER a3)
{
  unsigned int *v4; // rbx

  if ( *((_BYTE *)a2 + 97) )
  {
    v4 = 0LL;
    AcquireSRWLockExclusive(&stru_180760998);
    if ( *((_BYTE *)a2 + 97) )
    {
      byte_18075E000 = 0;
      v4 = (unsigned int *)sub_1801E1258(a2 + 3);
    }
    ReleaseSRWLockExclusive(&stru_180760998);
    if ( v4 )
      sub_1800427C4(v4);
  }
}
