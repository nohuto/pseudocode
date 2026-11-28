/*
 * XREFs of sub_18004CB00 @ 0x18004CB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18004CB00(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = sub_18004C938((IShellFolder *)(a1 - 24), a2, a3, a4, a5);
  v6 = v5;
  if ( v5 < 0 )
    sub_180145174(retaddr, 328LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v5);
  return v6;
}
