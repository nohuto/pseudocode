/*
 * XREFs of sub_18030C2E0 @ 0x18030C2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

ULONG __fastcall sub_18030C2E0(__int64 a1)
{
  ULONG result; // eax

  if ( (qword_18075F640 & 8) != 0 )
    result = sub_1800E4BC4(RegHandle, &stru_18065A670);
  ++*(_QWORD *)(a1 + 896);
  return result;
}
