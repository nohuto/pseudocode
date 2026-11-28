/*
 * XREFs of sub_18030A9B8 @ 0x18030A9B8
 * Callers:
 *     sub_180308D70 @ 0x180308D70 (sub_180308D70.c)
 * Callees:
 *     sub_18030BDA4 @ 0x18030BDA4 (sub_18030BDA4.c)
 */

_BOOL8 __fastcall sub_18030A9B8(_QWORD **a1, unsigned int *a2, _QWORD *a3)
{
  return (unsigned __int8)sub_18030BDA4(**a1, *a2, *a3) != 0;
}
