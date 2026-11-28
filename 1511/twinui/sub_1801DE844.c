/*
 * XREFs of sub_1801DE844 @ 0x1801DE844
 * Callers:
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1802CD548 @ 0x1802CD548 (sub_1802CD548.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1801DE844(__int64 a1)
{
  unsigned int v1; // ebx
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v4; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 0;
  ppv = (LPVOID *)(a1 + 104);
  if ( !*(_QWORD *)(a1 + 104) )
  {
    sub_180008184((__int64 *)(a1 + 104));
    Instance = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1805F60C8, ppv);
    v4 = Instance;
    if ( Instance < 0 )
      sub_180145174((int)retaddr, 637, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", Instance);
    return v4;
  }
  return v1;
}
