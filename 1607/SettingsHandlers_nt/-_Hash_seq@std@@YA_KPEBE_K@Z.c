/*
 * XREFs of ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x18012EE54
 * Callers:
 *     ?do_hash@?$collate@G@std@@MEBAJPEBG0@Z @ 0x180131280 (-do_hash@-$collate@G@std@@MEBAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Hash_seq(const unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 i; // r8
  __int64 v4; // rax

  v2 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v2 < a2; i = 0x100000001B3LL * (v4 ^ i) )
    v4 = a1[v2++];
  return i ^ HIDWORD(i);
}
