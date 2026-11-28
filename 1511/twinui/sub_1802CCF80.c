/*
 * XREFs of sub_1802CCF80 @ 0x1802CCF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1802CCF80(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PROPSYS_408(&unk_1806B5BE0, 4LL, &unk_1806B59F8, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_180145174((int)retaddr, 1083, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v2);
  return v3;
}
