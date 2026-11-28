/*
 * XREFs of PathStripToRootA @ 0x1800C83F0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x1800C6E30 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 */

BOOL __stdcall PathStripToRootA(LPSTR pszPath)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pszPath )
    return 0;
  LOBYTE(v1) = (int)PathCchStripToRootA(pszPath, 0x8000uLL) >= 0;
  return v1;
}
