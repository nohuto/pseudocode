/*
 * XREFs of StringCchCopyW @ 0x18011B6EC
 * Callers:
 *     HasExtension @ 0x18000C4DC (HasExtension.c)
 *     DoEnvironmentSubstW @ 0x1800923E0 (DoEnvironmentSubstW.c)
 *     RegenerateUserEnvironment @ 0x180094480 (RegenerateUserEnvironment.c)
 *     SetUserEnvironmentVariable @ 0x180094EE8 (SetUserEnvironmentVariable.c)
 *     BuildEnvironmentPath @ 0x18009537C (BuildEnvironmentPath.c)
 *     AppendNTPathWithAutoexecPath @ 0x1800955F8 (AppendNTPathWithAutoexecPath.c)
 *     ResourceCStrToStrW @ 0x18011B644 (ResourceCStrToStrW.c)
 *     ExtractAssociatedIconExW @ 0x18025DF10 (ExtractAssociatedIconExW.c)
 *     SHGetPrivateProfileStringEx @ 0x18025E8C4 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x180260898 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x180260A20 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x180260C40 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x180260FEC (PutIconsInList.c)
 *     SheChangeDirExW @ 0x1802613D0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1802616AC (SheChangeDirW.c)
 *     SheGetDirW @ 0x18026199C (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x180261C30 (DragQueryFileAorW.c)
 *     ProcessCommand @ 0x1802620E8 (ProcessCommand.c)
 *     AddToDirList @ 0x180262558 (AddToDirList.c)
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
