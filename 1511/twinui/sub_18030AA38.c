/*
 * XREFs of sub_18030AA38 @ 0x18030AA38
 * Callers:
 *     sub_1803093B8 @ 0x1803093B8 (sub_1803093B8.c)
 * Callees:
 *     sub_18030BAC0 @ 0x18030BAC0 (sub_18030BAC0.c)
 */

_BOOL8 __fastcall sub_18030AA38(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  return (unsigned __int8)sub_18030BAC0(**a1, *a2, *a3) != 0;
}
