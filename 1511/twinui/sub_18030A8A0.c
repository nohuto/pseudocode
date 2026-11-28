/*
 * XREFs of sub_18030A8A0 @ 0x18030A8A0
 * Callers:
 *     sub_1803097F8 @ 0x1803097F8 (sub_1803097F8.c)
 * Callees:
 *     sub_18030BF80 @ 0x18030BF80 (sub_18030BF80.c)
 */

_BOOL8 __fastcall sub_18030A8A0(_QWORD **a1, __int64 a2, _QWORD *a3)
{
  return (unsigned __int8)sub_18030BF80(**a1, a2, *a3) != 0;
}
