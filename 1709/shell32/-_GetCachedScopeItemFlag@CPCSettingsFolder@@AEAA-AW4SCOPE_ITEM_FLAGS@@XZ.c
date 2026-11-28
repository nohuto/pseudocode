/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802341FC
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180232130 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180233380 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180233C50 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180064C70 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _Init_thread_footer @ 0x180103F18 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180103F78 (_Init_thread_header.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18023467C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_1805F42E8;
  if ( !dword_1805F42E8 )
  {
    LODWORD(v5) = 0;
    dword_1805F42E8 = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_1805F42E8;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_1805F42E8 = v1;
    }
  }
  v3 = dword_1805F42EC;
  if ( v1 == 1 )
  {
    if ( dword_1805F5588 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1805F5588);
      if ( dword_1805F5588 == -1 )
      {
        stru_1805F5590.Ptr = 0LL;
        Init_thread_footer(&dword_1805F5588);
      }
    }
    AcquireSRWLockShared(&stru_1805F5590);
    if ( GetTickCount() - dword_1805F42E4 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_1805F5590);
      AcquireSRWLockExclusive(&stru_1805F5590);
      if ( GetTickCount() - dword_1805F42E4 > 0xEA60 )
      {
        dword_1805F42EC = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1805F42E4 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_1805F5590);
      AcquireSRWLockShared(&stru_1805F5590);
    }
    v3 = dword_1805F42EC;
    ReleaseSRWLockShared(&stru_1805F5590);
  }
  return v3;
}
