/*
 * XREFs of sub_180419880 @ 0x180419880
 * Callers:
 *     sub_180168010 @ 0x180168010 (sub_180168010.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419880(__int64 a1, HSTRING *a2)
{
  HRESULT result; // eax
  const WCHAR *v4; // rcx
  __int64 v5; // rdx

  result = 0;
  *a2 = 0LL;
  v4 = *(const WCHAR **)(a1 + 176);
  if ( v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    return WindowsCreateString(v4, v5, a2);
  }
  return result;
}
