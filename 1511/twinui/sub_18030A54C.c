/*
 * XREFs of sub_18030A54C @ 0x18030A54C
 * Callers:
 *     sub_180309770 @ 0x180309770 (sub_180309770.c)
 * Callees:
 *     sub_18030BEB0 @ 0x18030BEB0 (sub_18030BEB0.c)
 */

_BOOL8 __fastcall sub_18030A54C(_QWORD **a1, __int64 a2, _QWORD *a3)
{
  return (unsigned __int8)sub_18030BEB0(**a1, a2, *a3) != 0;
}
