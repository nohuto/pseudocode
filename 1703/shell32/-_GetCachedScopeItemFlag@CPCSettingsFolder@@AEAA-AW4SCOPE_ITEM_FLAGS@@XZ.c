/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18023273C
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180230560 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180231780 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180232190 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180232B88 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_1805F1514;
  if ( !dword_1805F1514 )
  {
    LODWORD(v5) = 0;
    dword_1805F1514 = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_1805F1514;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_1805F1514 = v1;
    }
  }
  v3 = dword_1805F1510;
  if ( v1 == 1 )
  {
    if ( (dword_1805F23B0 & 1) == 0 )
    {
      dword_1805F23B0 |= 1u;
      stru_1805F23B8.Ptr = 0LL;
    }
    AcquireSRWLockShared(&stru_1805F23B8);
    if ( GetTickCount() - dword_1805F150C > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_1805F23B8);
      AcquireSRWLockExclusive(&stru_1805F23B8);
      if ( GetTickCount() - dword_1805F150C > 0xEA60 )
      {
        dword_1805F1510 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1805F150C = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_1805F23B8);
      AcquireSRWLockShared(&stru_1805F23B8);
    }
    v3 = dword_1805F1510;
    ReleaseSRWLockShared(&stru_1805F23B8);
  }
  return v3;
}
