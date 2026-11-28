/*
 * XREFs of PathIsExeStub @ 0x18008FF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsExeStub(PCWSTR pszPath)
{
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v2; // rbx
  __int64 v3; // rax

  ExtensionW = PathFindExtensionW(pszPath);
  v2 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v2) )
  {
    v3 = -1LL;
    while ( v2[++v3] != 0 )
      ;
    v2 += v3 + 1;
    if ( !*v2 )
      return 0;
  }
  return 1;
}
