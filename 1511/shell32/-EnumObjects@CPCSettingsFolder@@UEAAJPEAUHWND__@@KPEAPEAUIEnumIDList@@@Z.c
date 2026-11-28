/*
 * XREFs of ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18027E330
 * Callers:
 *     <none>
 * Callees:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180039934 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180039AC8 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x18027F600 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPCSettingsFolder::EnumObjects(CPCSettingsFolder *this, HWND a2, char a3, struct IEnumIDList **a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  char IsPCSettingsEnabled; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  int CachedScopeItemFlag; // eax

  *a4 = 0LL;
  v6 = 1;
  if ( (a3 & 0x40) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) != 1 )
  {
    v7 = *((_QWORD *)this + 14);
    if ( v7 )
    {
      IsPCSettingsEnabled = CPCSettingsFolder::_IsPCSettingsEnabled(this);
      CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag(v10, v9, v11, v12);
      return (unsigned int)CPCSettingsFolder::_RunQueryAndGetEnumIDList(
                             (__int64)this,
                             CachedScopeItemFlag,
                             IsPCSettingsEnabled,
                             *((_DWORD *)this + 22),
                             v7,
                             (__int64)a4);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return v6;
}
