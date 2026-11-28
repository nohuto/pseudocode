/*
 * XREFs of sub_1804C9B70 @ 0x1804C9B70
 * Callers:
 *     sub_1804C9844 @ 0x1804C9844 (sub_1804C9844.c)
 *     sub_1804CA0C4 @ 0x1804CA0C4 (sub_1804CA0C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C9B70(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
    BCryptDestroyHash(v2);
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    BCryptCloseAlgorithmProvider(v3, 0);
  operator delete(*(void **)a1);
  operator delete((void *)a1);
  return a1;
}
