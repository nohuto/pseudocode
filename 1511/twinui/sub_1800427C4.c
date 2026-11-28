/*
 * XREFs of sub_1800427C4 @ 0x1800427C4
 * Callers:
 *     Callback @ 0x180042620 (Callback.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1801E92A0 @ 0x1801E92A0 (sub_1801E92A0.c)
 * Callees:
 *     sub_18004285C @ 0x18004285C (sub_18004285C.c)
 *     sub_180042888 @ 0x180042888 (sub_180042888.c)
 */

void __fastcall sub_1800427C4(unsigned int *a1)
{
  if ( (int)sub_180042888(*a1, a1[1], a1[2], *((_QWORD *)a1 + 2)) < 0 )
  {
    AcquireSRWLockExclusive(&stru_180760998);
    if ( qword_180760D78 )
      *(_QWORD *)(qword_180760D78 + 24) = a1;
    else
      qword_180760D70 = (__int64)a1;
    qword_180760D78 = (__int64)a1;
    ReleaseSRWLockExclusive(&stru_180760998);
  }
  else
  {
    sub_18004285C(a1);
  }
}
