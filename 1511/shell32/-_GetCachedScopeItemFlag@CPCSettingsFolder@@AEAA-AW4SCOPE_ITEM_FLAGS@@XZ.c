/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180039AC8
 * Callers:
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18003974C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180039EF0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18027E330 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18027F1B8 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  bool v7; // sf
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v4 = dword_18070A8D8;
  if ( !dword_18070A8D8 )
  {
    LODWORD(v8) = 0;
    dword_18070A8D8 = 2;
    v7 = (int)SHRegGetBOOLWithREGSAM(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                (unsigned int)L"UseGrepWhenIndexerNotCurrent",
                a4,
                (__int64)&v8) < 0;
    v4 = dword_18070A8D8;
    if ( !v7 )
    {
      if ( (_DWORD)v8 )
        v4 = 1;
      dword_18070A8D8 = v4;
    }
  }
  v5 = dword_18070DAF8;
  if ( v4 == 1 )
  {
    if ( (dword_18070FC78 & 1) == 0 )
    {
      stru_18070FC80.Ptr = 0LL;
      dword_18070FC78 |= 1u;
    }
    AcquireSRWLockShared(&stru_18070FC80);
    if ( GetTickCount() - dword_18070EA34 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_18070FC80);
      AcquireSRWLockExclusive(&stru_18070FC80);
      if ( GetTickCount() - dword_18070EA34 > 0xEA60 )
      {
        dword_18070DAF8 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_18070EA34 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_18070FC80);
      AcquireSRWLockShared(&stru_18070FC80);
    }
    v5 = dword_18070DAF8;
    ReleaseSRWLockShared(&stru_18070FC80);
  }
  return v5;
}
