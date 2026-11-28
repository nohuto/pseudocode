/*
 * XREFs of sub_180126A68 @ 0x180126A68
 * Callers:
 *     sub_1801267FC @ 0x1801267FC (sub_1801267FC.c)
 *     sub_1801268B8 @ 0x1801268B8 (sub_1801268B8.c)
 *     sub_1801269C4 @ 0x1801269C4 (sub_1801269C4.c)
 * Callees:
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 */

__int64 __fastcall sub_180126A68(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800BD7E0(v1);
  }
  return result;
}
