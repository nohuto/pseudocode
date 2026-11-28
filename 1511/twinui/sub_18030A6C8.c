/*
 * XREFs of sub_18030A6C8 @ 0x18030A6C8
 * Callers:
 *     sub_180312310 @ 0x180312310 (sub_180312310.c)
 * Callees:
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1803196D0 @ 0x1803196D0 (sub_1803196D0.c)
 */

__int64 __fastcall sub_18030A6C8(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10

  if ( *a3 && !(unsigned __int8)sub_1803196D0(*a1, *a3) )
    sub_1802D5634(**(_QWORD **)(v4 + 8), ***(_DWORD ***)(v4 + 8) & 0xFFFFFFF, v3);
  return 1LL;
}
