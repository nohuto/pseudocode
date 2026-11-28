/*
 * XREFs of sub_180143108 @ 0x180143108
 * Callers:
 *     sub_1801121DC @ 0x1801121DC (sub_1801121DC.c)
 *     sub_180143078 @ 0x180143078 (sub_180143078.c)
 * Callees:
 *     sub_180110C80 @ 0x180110C80 (sub_180110C80.c)
 */

__int64 __fastcall sub_180143108(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180110C80(v1);
  }
  return result;
}
