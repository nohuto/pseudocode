/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18009FE5C
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180052B00 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180071408 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180073BB8 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___ @ 0x18007442C (EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___.c)
 *     SHGetFolderTypeDescription @ 0x18008C600 (SHGetFolderTypeDescription.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800DCE74 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800ED304 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x180187FE4 (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x1801940D0 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x180195010 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801D03CC (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1801E133C (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 *     SHGetTopViewDescription @ 0x1801E16D0 (SHGetTopViewDescription.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x18020DB14 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x180238F98 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18026B240 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D5BF0 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180358258 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x18040187C (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x18047BD9C (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18047BFCC (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007455C (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800857CC (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18009FFE8 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800A22AC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800A2650 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A32A0 (-QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  int FolderTypeDescription; // ebx
  const struct _GUID *v7; // rdx
  __int64 (__fastcall *v8)(CFolderTypeDescription *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  CFolderTypeDescription *v10; // rcx
  void (*v11)(void); // rax
  unsigned __int8 *v13; // [rsp+30h] [rbp-30h]
  struct _GUID v14; // [rsp+40h] [rbp-20h] BYREF
  CFolderTypeDescription *Src; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  Src = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  v14 = *a1;
  FolderTypeDescription = _GetFolderTypeDescription(&v14, &Src);
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( FolderTypeDescription >= 0 )
    goto LABEL_11;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v14 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v14, &Src);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v7, (void **)&Src);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (const unsigned __int8 *)a1,
                                    0x10u,
                                    (const unsigned __int8 *)&Src,
                                    8u,
                                    v13,
                                    0);
          if ( FolderTypeDescription >= 0 )
            (*(void (__fastcall **)(CFolderTypeDescription *))(*(_QWORD *)Src + 8LL))(Src);
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
  }
  if ( FolderTypeDescription >= 0 )
  {
LABEL_11:
    v8 = **(__int64 (__fastcall ***)(CFolderTypeDescription *__hidden, const struct _GUID *, void **))Src;
    if ( v8 == CFolderTypeDescription::QueryInterface )
      Interface = CFolderTypeDescription::QueryInterface(Src, a2, a3);
    else
      Interface = v8(Src, a2, a3);
    FolderTypeDescription = Interface;
  }
  v10 = Src;
  Src = 0LL;
  if ( v10 )
  {
    v11 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 == (char *)CFolderTypeDescription::Release )
      CFolderTypeDescription::Release(v10);
    else
      v11();
  }
  return (unsigned int)FolderTypeDescription;
}
