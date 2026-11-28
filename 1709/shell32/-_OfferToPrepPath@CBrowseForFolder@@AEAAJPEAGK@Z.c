/*
 * XREFs of ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x180247918
 * Callers:
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180248C2C (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 */

__int64 __fastcall CBrowseForFolder::_OfferToPrepPath(HWND *this, unsigned __int16 *a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR String[2088]; // [rsp+40h] [rbp-1068h] BYREF

  GetDlgItemTextW(this[9], 14148, String, 2084);
  if ( (unsigned int)SHExpandEnvironmentStringsW(String, a2, 2084LL)
    && (PathIsUNCW(a2) || PathGetDriveNumberW(a2) != -1) )
  {
    if ( ((_DWORD)this[10][10] & 0x2000) != 0
      && PathIsUNCServerShareW(a2)
      && (v4 = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL), v4 >= 0) )
    {
      CoTaskMemFree(ppidl);
    }
    else
    {
      v5 = STORAGE_SHPathPrepareForWriteW(this[9], 0LL, a2, 0x10u);
      v4 = v5;
      if ( v5 < 0 && v5 != -2147023673 && v5 != -2144927744 )
        return 0;
    }
  }
  else
  {
    return (unsigned int)StringCchCopyW((char *)a2, 2084LL, (char *)String);
  }
  return (unsigned int)v4;
}
