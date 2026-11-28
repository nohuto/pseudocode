/*
 * XREFs of ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800BBCE0
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004AB00 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18004B080 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x18004B880 (-_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z.c)
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180101318 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     PathResolve @ 0x1801014E0 (PathResolve.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1801F82CC (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsAbsolute(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}
