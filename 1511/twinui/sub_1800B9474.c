/*
 * XREFs of sub_1800B9474 @ 0x1800B9474
 * Callers:
 *     sub_180116D4C @ 0x180116D4C (sub_180116D4C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800B9474(__int64 a1)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)(a1 + 40);
  sub_180008184((__int64 *)(a1 + 40));
  Instance = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, ppv);
  v3 = Instance;
  if ( Instance < 0 )
    sub_1800E45D0(retaddr, 180LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)Instance);
  return v3;
}
