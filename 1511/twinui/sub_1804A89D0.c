/*
 * XREFs of sub_1804A89D0 @ 0x1804A89D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A8730 @ 0x1804A8730 (sub_1804A8730.c)
 */

HRESULT __fastcall sub_1804A89D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  HRESULT result; // eax

  v4 = 0;
  *a4 = 0;
  if ( !a3 )
    return -2147024809;
  result = sub_1804A8730(a1);
  if ( result >= 0 )
  {
    LOBYTE(v4) = *(_DWORD *)(a1 + 56) != 0;
    *a4 = v4;
  }
  return result;
}
