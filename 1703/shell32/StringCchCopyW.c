/*
 * XREFs of StringCchCopyW @ 0x1800B3580
 * Callers:
 *     HasExtension @ 0x180008D64 (HasExtension.c)
 *     ResourceCStrToStrW @ 0x1800103F4 (ResourceCStrToStrW.c)
 *     DoEnvironmentSubstW @ 0x18001D830 (DoEnvironmentSubstW.c)
 *     RegenerateUserEnvironment @ 0x1801020B0 (RegenerateUserEnvironment.c)
 *     SetUserEnvironmentVariable @ 0x180102C9C (SetUserEnvironmentVariable.c)
 *     BuildEnvironmentPath @ 0x180102F50 (BuildEnvironmentPath.c)
 *     AppendNTPathWithAutoexecPath @ 0x180103284 (AppendNTPathWithAutoexecPath.c)
 *     ExtractAssociatedIconExW @ 0x18019C230 (ExtractAssociatedIconExW.c)
 *     SHGetPrivateProfileStringEx @ 0x18019C8A4 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x18019E890 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x18019EA04 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x18019EC20 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x18019EFBC (PutIconsInList.c)
 *     SheChangeDirExW @ 0x18019F390 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x18019F6FC (SheChangeDirW.c)
 *     SheGetDirW @ 0x18019F9E8 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x18019FC60 (DragQueryFileAorW.c)
 *     ProcessCommand @ 0x1801A0104 (ProcessCommand.c)
 *     AddToDirList @ 0x1801A0678 (AddToDirList.c)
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
