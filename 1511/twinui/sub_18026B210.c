/*
 * XREFs of sub_18026B210 @ 0x18026B210
 * Callers:
 *     sub_18026A9AC @ 0x18026A9AC (sub_18026A9AC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18026B210(__int64 a1, const WCHAR *a2)
{
  bool result; // al
  LPCWCH *v3; // rdi
  int v4; // ebx

  result = 0;
  v3 = (LPCWCH *)off_1806B0938;
  v4 = 0;
  do
  {
    if ( result )
      break;
    result = CompareStringOrdinal(a2, -1, *v3, -1, 1) == 2;
    ++v4;
    ++v3;
  }
  while ( (unsigned __int64)v4 < 2 );
  return result;
}
