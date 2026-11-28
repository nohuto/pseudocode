/*
 * XREFs of PathResolve @ 0x1800FF840
 * Callers:
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800FF5BC (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800FF6D0 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     IconFileExists @ 0x18019A398 (IconFileExists.c)
 *     FindExecutableW @ 0x18022BF80 (FindExecutableW.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x180402FB4 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x18042D8D4 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800878CC (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     PathQualifyDef @ 0x1800FB038 (PathQualifyDef.c)
 *     ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z @ 0x1800FF9A0 (-LookForExtensions@@YAHPEAGPEAPEBGHI@Z.c)
 *     ?CombineWithCurrentDirectory@@YAHPEAGI@Z @ 0x180204698 (-CombineWithCurrentDirectory@@YAHPEAGI@Z.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // si
  unsigned int v6; // r15d
  UINT v7; // ebp
  int v8; // ebx
  __int64 v10; // rdx
  char *v11; // r8
  int v12; // ebp
  unsigned int v13; // edx
  __int64 v14; // rdx
  char *v15; // r8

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
      if ( (v3 & 0x10) == 0 || (unsigned int)PathIsAbsolute(pszPath) )
        return 1;
    }
    else
    {
      if ( PathIsURLW(pszPath) )
        return 0;
      if ( (v3 & 4) != 0 )
        v11 = (char *)*dirs;
      else
        v11 = 0LL;
      PathQualifyDef((char *)pszPath, v10, v11, 1);
      if ( !v7 )
        return 1;
      v12 = 0;
      if ( ((v3 & 3) == 0 || !(unsigned int)LookForExtensions(pszPath, dirs, 0, v6 + 63))
        && !(unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
      {
        return v12;
      }
      v12 = 1;
      if ( (v3 & 0x10) == 0 || (unsigned int)PathIsAbsolute(pszPath) )
        return v12;
    }
    if ( (unsigned int)CombineWithCurrentDirectory(pszPath, v13) )
      return PathFileExistsAndAttributesW(pszPath, 0LL);
    return 0;
  }
  if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
  {
    if ( (v3 & 4) != 0 )
      v15 = (char *)*dirs;
    else
      v15 = 0LL;
    PathQualifyDef((char *)pszPath, v14, v15, 0);
  }
  if ( !v7 )
    return 1;
  LOBYTE(v8) = (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) != 0;
  return v8;
}
