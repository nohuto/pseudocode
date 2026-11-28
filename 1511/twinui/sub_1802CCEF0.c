/*
 * XREFs of sub_1802CCEF0 @ 0x1802CCEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1802CCEF0(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= 5 )
  {
    *a3 = 0;
    v3 = -2147024809;
    sub_180145174((int)retaddr, 670, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", -2147024809);
  }
  else
  {
    v3 = 0;
    *a3 = *((_DWORD *)&unk_1806B5C74 + 8 * a2);
  }
  return v3;
}
