/*
 * XREFs of _EdpIsExcludedExtension @ 0x180418664
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x180418548 (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     <none>
 */

char __fastcall EdpIsExcludedExtension(const WCHAR *a1)
{
  int v1; // ebx
  const WCHAR *ExtensionW; // rbp
  int v4; // edi
  __int64 v5; // rsi
  int v6; // eax

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW )
    return 0;
  v4 = 79;
  while ( 1 )
  {
    v5 = (v4 + v1) / 2;
    v6 = CompareStringOrdinal(ExtensionW, -1, off_18052D630[v5], -1, 1);
    if ( v6 == 2 )
      break;
    if ( v6 == 1 )
    {
      v4 = v5 - 1;
    }
    else if ( v6 == 3 )
    {
      v1 = v5 + 1;
    }
    if ( v4 < v1 )
      return 0;
  }
  return 1;
}
