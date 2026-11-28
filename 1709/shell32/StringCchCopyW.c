/*
 * XREFs of StringCchCopyW @ 0x18007B46C
 * Callers:
 *     ResourceCStrToStrW @ 0x180005FC4 (ResourceCStrToStrW.c)
 *     HasExtension @ 0x1800133F8 (HasExtension.c)
 *     RegenerateUserEnvironment @ 0x1800FFDA0 (RegenerateUserEnvironment.c)
 *     SetUserEnvironmentVariable @ 0x18010098C (SetUserEnvironmentVariable.c)
 *     BuildEnvironmentPath @ 0x180100C40 (BuildEnvironmentPath.c)
 *     AppendNTPathWithAutoexecPath @ 0x180100FC0 (AppendNTPathWithAutoexecPath.c)
 *     DoEnvironmentSubstW @ 0x180197760 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x180197A20 (ExtractAssociatedIconExW.c)
 *     SHGetPrivateProfileStringEx @ 0x1801983B4 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x18019A2F0 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x18019A464 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x18019A680 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x18019AA1C (PutIconsInList.c)
 *     SheChangeDirExW @ 0x18019ADE0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x18019B144 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18019B428 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x18019B690 (DragQueryFileAorW.c)
 *     ProcessCommand @ 0x18019BB44 (ProcessCommand.c)
 *     AddToDirList @ 0x18019C0C0 (AddToDirList.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v4; // r10
  signed __int64 v5; // r8
  wchar_t v6; // ax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !cchDest )
      return v3;
  }
  else
  {
    v3 = 0;
    if ( !cchDest )
      goto LABEL_12;
    v4 = 2147483646 - cchDest;
    v5 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v4 + cchDest) )
        break;
      v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
      if ( !v6 )
        break;
      *pszDest++ = v6;
      --cchDest;
    }
    while ( cchDest );
    if ( !cchDest )
    {
LABEL_12:
      --pszDest;
      v3 = -2147024774;
    }
  }
  *pszDest = 0;
  return v3;
}
