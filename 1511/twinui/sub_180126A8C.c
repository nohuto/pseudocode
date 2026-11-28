/*
 * XREFs of sub_180126A8C @ 0x180126A8C
 * Callers:
 *     sub_1801268B8 @ 0x1801268B8 (sub_1801268B8.c)
 *     sub_1801269C4 @ 0x1801269C4 (sub_1801269C4.c)
 * Callees:
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 */

__int64 __fastcall sub_180126A8C(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1800BD7E0(v4);
  *a1 = a2;
  return result;
}
