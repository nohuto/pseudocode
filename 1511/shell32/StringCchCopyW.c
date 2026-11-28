/*
 * XREFs of StringCchCopyW @ 0x18006F4FC
 * Callers:
 *     HasExtension @ 0x18000FF40 (HasExtension.c)
 *     ResourceCStrToStrW @ 0x18003D62C (ResourceCStrToStrW.c)
 *     DoEnvironmentSubstW @ 0x18006F010 (DoEnvironmentSubstW.c)
 *     AppendNTPathWithAutoexecPath @ 0x18006F64C (AppendNTPathWithAutoexecPath.c)
 *     RegenerateUserEnvironment @ 0x18006F730 (RegenerateUserEnvironment.c)
 *     SetUserEnvironmentVariable @ 0x180070190 (SetUserEnvironmentVariable.c)
 *     DragQueryFileAorW @ 0x1800C7C30 (DragQueryFileAorW.c)
 *     ExtractAssociatedIconExW @ 0x180222900 (ExtractAssociatedIconExW.c)
 *     GetDefaultIconImageName @ 0x180225248 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x1802253E0 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x180225600 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x1802259AC (PutIconsInList.c)
 *     SheChangeDirExW @ 0x180225DA0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x180226084 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18022638C (SheGetDirW.c)
 *     BuildEnvironmentPath @ 0x1802268F8 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x180226A8C (ProcessCommand.c)
 *     AddToDirList @ 0x180226EE0 (AddToDirList.c)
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
