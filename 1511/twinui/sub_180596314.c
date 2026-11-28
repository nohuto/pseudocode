/*
 * XREFs of sub_180596314 @ 0x180596314
 * Callers:
 *     sub_180594508 @ 0x180594508 (sub_180594508.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180596314(LPVOID *ppv, __int64 a2, __int64 a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v7; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  sub_180008184((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, ppv);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    sub_1800CE5C0((__int64 *)ppv + 1, a2);
    sub_1800CE5C0((__int64 *)ppv + 2, a3);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 20, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", Instance);
    return v7;
  }
}
