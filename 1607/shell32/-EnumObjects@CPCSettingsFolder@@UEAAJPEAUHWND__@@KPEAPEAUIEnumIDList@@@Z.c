/*
 * XREFs of ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DE280
 * Callers:
 *     <none>
 * Callees:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x18001FDD0 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180020148 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x1802DF498 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPCSettingsFolder::EnumObjects(CPCSettingsFolder *this, HWND a2, char a3, struct IEnumIDList **a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  char IsPCSettingsEnabled; // bl
  __int64 v9; // rcx
  int CachedScopeItemFlag; // eax

  *a4 = 0LL;
  v6 = 1;
  if ( (a3 & 0x40) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) != 1 )
  {
    v7 = *((_QWORD *)this + 14);
    if ( v7 )
    {
      IsPCSettingsEnabled = CPCSettingsFolder::_IsPCSettingsEnabled(this);
      CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag(v9);
      return (unsigned int)CPCSettingsFolder::_RunQueryAndGetEnumIDList(
                             (__int64)this,
                             CachedScopeItemFlag,
                             IsPCSettingsEnabled,
                             *((_DWORD *)this + 22),
                             v7,
                             a4);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return v6;
}
