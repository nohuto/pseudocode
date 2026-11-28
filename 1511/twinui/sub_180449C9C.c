/*
 * XREFs of sub_180449C9C @ 0x180449C9C
 * Callers:
 *     sub_1804484C8 @ 0x1804484C8 (sub_1804484C8.c)
 *     sub_18044939C @ 0x18044939C (sub_18044939C.c)
 *     sub_1804493EC @ 0x1804493EC (sub_1804493EC.c)
 *     sub_180449EB0 @ 0x180449EB0 (sub_180449EB0.c)
 * Callees:
 *     sub_18020FB00 @ 0x18020FB00 (sub_18020FB00.c)
 */

__int64 __fastcall sub_180449C9C(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18020FB00(v1);
  }
  return result;
}
