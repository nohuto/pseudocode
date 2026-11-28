/*
 * XREFs of sub_18025D5B0 @ 0x18025D5B0
 * Callers:
 *     sub_18025CA78 @ 0x18025CA78 (sub_18025CA78.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18025D5B0(__int64 a1, const WCHAR *a2)
{
  LPCWCH *v3; // rdi
  int v5; // ebx
  int result; // eax

  v3 = (LPCWCH *)off_1806AF300;
  v5 = 0;
  while ( 1 )
  {
    result = CompareStringOrdinal(a2, -1, *v3, -1, 1);
    if ( result == 2 )
      break;
    ++v5;
    ++v3;
    result = v5;
    if ( (unsigned __int64)v5 >= 0x1B )
      return result;
  }
  *(_DWORD *)(a1 + 96) = 1;
  return result;
}
