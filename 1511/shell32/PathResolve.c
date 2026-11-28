/*
 * XREFs of PathResolve @ 0x1800D01D0
 * Callers:
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180079494 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180079598 (-_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     IconFileExists @ 0x18022530C (IconFileExists.c)
 *     FindExecutableW @ 0x18027AD90 (FindExecutableW.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x18046CF94 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804AFCC4 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z @ 0x1800D0328 (-LookForExtensions@@YAHPEAGPEAPEBGHI@Z.c)
 *     PathIsAbsolute @ 0x1800D038C (PathIsAbsolute.c)
 *     PathQualifyDef @ 0x1801502D8 (PathQualifyDef.c)
 *     ?CombineWithCurrentDirectory@@YAHPEAGI@Z @ 0x180255AC8 (-CombineWithCurrentDirectory@@YAHPEAGI@Z.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // si
  unsigned int v6; // r15d
  UINT v7; // ebp
  int v8; // ebx
  unsigned int v10; // edx
  int v11; // ebp

  v3 = fFlags;
  v6 = (fFlags & 8) != 0 ? 0xFFFFFFD0 : 0;
  v7 = fFlags & 1;
  if ( (fFlags & 1) != 0 )
    SetLastError(2u);
  PathUnquoteSpacesW(pszPath);
  v8 = 0;
  if ( !PathIsRootW(pszPath) )
  {
    if ( PathIsFileSpecW(pszPath) )
    {
      if ( (v3 & 3) != 0 && (unsigned int)LookForExtensions(pszPath, dirs, 1, v6 + 63) )
        return 1;
      if ( !PathFindOnPathW(pszPath, dirs) )
        return 0;
      if ( (v3 & 0x10) != 0 && !(unsigned int)PathIsAbsolute(pszPath) )
        goto LABEL_27;
    }
    else
    {
      if ( PathIsURLW(pszPath) )
        return 0;
      PathQualifyDef(pszPath);
      if ( v7 )
      {
        v11 = 0;
        if ( ((v3 & 3) == 0 || !(unsigned int)LookForExtensions(pszPath, dirs, 0, v6 + 63))
          && !(unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
        {
          return v11;
        }
        v11 = 1;
        if ( (v3 & 0x10) == 0 || (unsigned int)PathIsAbsolute(pszPath) )
          return v11;
LABEL_27:
        if ( (unsigned int)CombineWithCurrentDirectory(pszPath, v10) )
          return PathFileExistsAndAttributesW(pszPath, 0LL);
        return 0;
      }
    }
    return 1;
  }
  if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
    PathQualifyDef(pszPath);
  if ( !v7 )
    return 1;
  LOBYTE(v8) = (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) != 0;
  return v8;
}
