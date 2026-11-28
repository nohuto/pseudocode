/*
 * XREFs of sub_18032DA40 @ 0x18032DA40
 * Callers:
 *     sub_18032F448 @ 0x18032F448 (sub_18032F448.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_180332598 @ 0x180332598 (sub_180332598.c)
 *     sub_180332FD0 @ 0x180332FD0 (sub_180332FD0.c)
 *     sub_180333404 @ 0x180333404 (sub_180333404.c)
 * Callees:
 *     sub_18032D78C @ 0x18032D78C (sub_18032D78C.c)
 */

__int64 __fastcall sub_18032DA40(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_18032D78C(a1) )
    return a1;
  return v1;
}
