/*
 * XREFs of ?GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180171F10
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C4F0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017389C (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CFSFolder::GetRealLocations(CFSFolder *this, struct IShellItemArray **a2)
{
  int v3; // eax
  int Path; // ebx
  CFSFolder *v6; // rcx
  int DataAndFlags; // eax
  __int64 v8; // r8
  LPVOID pv[2]; // [rsp+20h] [rbp-488h] BYREF
  struct _WIN32_FIND_DATAW v10; // [rsp+30h] [rbp-478h] BYREF
  unsigned __int16 v11[264]; // [rsp+280h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 70);
  if ( (v3 & 0x80u) == 0 )
  {
    pv[0] = 0LL;
    v6 = (CFSFolder *)((char *)this - 256);
    if ( (v3 & 0x20) != 0 )
    {
      Path = CFSFolder::_GetPath(v6, v11);
      if ( Path < 0 )
        return (unsigned int)Path;
      memset_0(&v10, 0, sizeof(v10));
      v10.dwFileAttributes = 16;
      DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v11, &v10, v8, (LPITEMIDLIST *)pv);
    }
    else
    {
      DataAndFlags = CFSFolder::_GetTargetIDList(v6, (struct _ITEMIDLIST_ABSOLUTE **)pv);
    }
    Path = DataAndFlags;
    if ( DataAndFlags >= 0 )
    {
      Path = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, pv, a2);
      CoTaskMemFree(pv[0]);
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)Path;
}
