/*
 * XREFs of sub_1802ED33C @ 0x1802ED33C
 * Callers:
 *     sub_1802ECFA8 @ 0x1802ECFA8 (sub_1802ECFA8.c)
 * Callees:
 *     sub_1802EDAD0 @ 0x1802EDAD0 (sub_1802EDAD0.c)
 */

_BOOL8 __fastcall sub_1802ED33C(_QWORD **a1, unsigned int *a2, unsigned int *a3)
{
  return (unsigned __int8)sub_1802EDAD0(**a1, *a2, *a3) != 0;
}
