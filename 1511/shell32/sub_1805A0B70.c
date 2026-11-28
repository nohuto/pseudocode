/*
 * XREFs of sub_1805A0B70 @ 0x1805A0B70
 * Callers:
 *     ?CreateFromIDList@CPinnedListAppEntry@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1805A092C (-CreateFromIDList@CPinnedListAppEntry@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?GetUAInfo@CCachedAppEntry@@UEAA?AUtagUEMINFO@@XZ @ 0x1805A1570 (-GetUAInfo@CCachedAppEntry@@UEAA-AUtagUEMINFO@@XZ.c)
 * Callees:
 *     IsSameAppID @ 0x1801289A4 (IsSameAppID.c)
 *     UAQueryEntry @ 0x1801289D8 (UAQueryEntry.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

_BOOL8 __fastcall sub_1805A0B70(struct _GUID *a1, unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  const WCHAR *FileNameW; // rax
  _BOOL8 result; // rax

  memset_0(a3, 0, 0x24uLL);
  *(_DWORD *)a3 = 36;
  *((_DWORD *)a3 + 1) = 51;
  UAQueryEntry(a1, a2, a3);
  if ( !(*((unsigned int *)a3 + 6) + ((unsigned __int64)*((unsigned int *)a3 + 7) << 32)) )
  {
    FileNameW = PathFindFileNameW(a2);
    if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) != 2 )
      *((_DWORD *)a3 + 2) = 0;
  }
  result = IsSameAppID(L"Microsoft.Windows.Desktop", a2);
  if ( result )
    *((_DWORD *)a3 + 8) = 1;
  return result;
}
