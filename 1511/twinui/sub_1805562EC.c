/*
 * XREFs of sub_1805562EC @ 0x1805562EC
 * Callers:
 *     sub_180554E1C @ 0x180554E1C (sub_180554E1C.c)
 *     sub_180555358 @ 0x180555358 (sub_180555358.c)
 *     sub_180555C70 @ 0x180555C70 (sub_180555C70.c)
 * Callees:
 *     sub_180556340 @ 0x180556340 (sub_180556340.c)
 */

__int64 __fastcall sub_1805562EC(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_180556340();
  if ( (int)result >= 0 )
    return SHELL32_830(a2, *a1, &unk_1806AA018, a4);
  return result;
}
