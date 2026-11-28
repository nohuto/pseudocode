/*
 * XREFs of sub_1805677E8 @ 0x1805677E8
 * Callers:
 *     sub_180553F04 @ 0x180553F04 (sub_180553F04.c)
 *     sub_1805547A4 @ 0x1805547A4 (sub_1805547A4.c)
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 */

__int64 __fastcall sub_1805677E8(__int64 a1, _DWORD *a2)
{
  int v2; // edi
  __int64 v4; // rax
  unsigned int v5; // ebx

  *a2 = 2;
  v2 = (int)a2;
  if ( (dword_18075F600 & 0x80000) != 0 )
    sub_1800E4BC4(qword_18075F5C0, &stru_180658A38);
  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
    v4 = a1 + 56;
  v5 = sub_1805687C4(a1, *(_QWORD *)(a1 + 16), 0, v2, v4);
  if ( (dword_18075F600 & 0x80000) != 0 )
    sub_1800E4BC4(qword_18075F5C0, &stru_18065A300);
  return v5;
}
