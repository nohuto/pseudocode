/*
 * XREFs of sub_1801237F8 @ 0x1801237F8
 * Callers:
 *     sub_180123638 @ 0x180123638 (sub_180123638.c)
 *     sub_180123754 @ 0x180123754 (sub_180123754.c)
 *     sub_1801300A4 @ 0x1801300A4 (sub_1801300A4.c)
 *     sub_180130260 @ 0x180130260 (sub_180130260.c)
 * Callees:
 *     sub_180097EA0 @ 0x180097EA0 (sub_180097EA0.c)
 */

__int64 __fastcall sub_1801237F8(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180097EA0(v1);
  }
  return result;
}
