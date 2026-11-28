/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180020148
 * Callers:
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18001FF80 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180020550 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DE280 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802DF0BC (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  bool v4; // sf
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_1806BC82C;
  if ( !dword_1806BC82C )
  {
    LODWORD(v5) = 0;
    dword_1806BC82C = 2;
    v4 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_1806BC82C;
    if ( !v4 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_1806BC82C = v1;
    }
  }
  v2 = dword_1806BF548;
  if ( v1 == 1 )
  {
    if ( (dword_1806C0E90 & 1) == 0 )
    {
      dword_1806C0E90 |= 1u;
      stru_1806C0E98.Ptr = 0LL;
    }
    AcquireSRWLockShared(&stru_1806C0E98);
    if ( GetTickCount() - dword_1806C0654 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_1806C0E98);
      AcquireSRWLockExclusive(&stru_1806C0E98);
      if ( GetTickCount() - dword_1806C0654 > 0xEA60 )
      {
        dword_1806BF548 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1806C0654 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_1806C0E98);
      AcquireSRWLockShared(&stru_1806C0E98);
    }
    v2 = dword_1806BF548;
    ReleaseSRWLockShared(&stru_1806C0E98);
  }
  return v2;
}
