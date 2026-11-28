/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18002B178 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180041690 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___ @ 0x180042C18 (EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180045D70 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     SHGetFolderTypeDescription @ 0x1800C1EA0 (SHGetFolderTypeDescription.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800E20F0 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E24C4 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x18018A5D4 (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801CEEEC (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x1801DDDA0 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x1801DEE90 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1801DFD00 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 *     SHGetTopViewDescription @ 0x1801E0090 (SHGetTopViewDescription.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x18020CF24 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x1802375A8 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18026EDD0 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7F10 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180359E8C (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x1803FED20 (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180479748 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x180479A34 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x180042D3C (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180043294 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800437A0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800443B0 (-QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x180044448 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800444F8 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  CFolderTypeDescription *v6; // rsi
  CByteHashTable *v7; // rdi
  signed int FolderTypeDescription; // ebx
  unsigned int v9; // eax
  unsigned __int64 i; // r8
  int v11; // edx
  unsigned int v12; // eax
  __int64 *v13; // rdx
  __int64 v14; // rcx
  BOOL v15; // eax
  __int64 v16; // rax
  const struct _GUID *v17; // rdx
  __int64 (__fastcall *v18)(CFolderTypeDescription *__hidden, const struct _GUID *, void **); // rax
  signed int Interface; // eax
  CFolderTypeDescription *v20; // rcx
  void (*v21)(void); // rax
  unsigned __int8 *v23; // [rsp+30h] [rbp-30h]
  struct _GUID v24; // [rsp+40h] [rbp-20h] BYREF
  CFolderTypeDescription *Src; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  Src = 0LL;
  v6 = 0LL;
  v7 = g_pftdCache;
  v24 = *a1;
  if ( g_pftdCache )
  {
    FolderTypeDescription = *((_QWORD *)g_pftdCache + 2) == 0LL ? 0x80004005 : 0;
    if ( *((_QWORD *)g_pftdCache + 2) )
    {
      if ( *(_QWORD *)g_pftdCache )
      {
        v12 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
                &v24,
                16LL,
                *((unsigned int *)g_pftdCache + 3));
      }
      else
      {
        v9 = 314159269;
        for ( i = 0LL; i < 0x10; ++i )
        {
          v11 = *((unsigned __int8 *)&v24.Data1 + i);
          v9 ^= (v9 >> 2) + 2080 * v9 + v11;
        }
        v12 = (v9 & 0x7FFFFFFF) % *((_DWORD *)g_pftdCache + 3);
      }
      v13 = *(__int64 **)(*((_QWORD *)v7 + 2) + 8LL * v12);
      if ( v13 )
      {
        v14 = *((unsigned int *)v7 + 8);
        while ( 1 )
        {
          v15 = *((_DWORD *)v13 + 2) == 16;
          if ( *((_DWORD *)v13 + 2) == 16 )
          {
            v16 = *(_QWORD *)&v24.Data1 - *(__int64 *)((char *)v13 + v14);
            if ( *(_QWORD *)&v24.Data1 == *(__int64 *)((char *)v13 + v14) )
              v16 = *(_QWORD *)v24.Data4 - *(__int64 *)((char *)v13 + v14 + 8);
            if ( !v16 )
              break;
            v15 = 0;
          }
          if ( !v15 )
          {
            v13 = (__int64 *)*v13;
            if ( v13 )
              continue;
          }
          break;
        }
      }
      FolderTypeDescription = v13 == 0LL ? 0x8002802B : 0;
      if ( v13 )
      {
        FolderTypeDescription = *((_DWORD *)v7 + 6) != 8 ? 0x8002802B : 0;
        if ( *((_DWORD *)v7 + 6) == 8 )
        {
          *(_QWORD *)&v24.Data1 = *(__int64 *)((char *)v13 + *((unsigned int *)v7 + 7));
          v6 = *(CFolderTypeDescription **)&v24.Data1;
        }
      }
    }
  }
  else
  {
    FolderTypeDescription = -2147467259;
  }
  if ( FolderTypeDescription >= 0 )
  {
    Src = v6;
    (*(void (__fastcall **)(CFolderTypeDescription *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( FolderTypeDescription >= 0 )
    goto LABEL_29;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v24 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v24, &Src);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v17, (void **)&Src);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (const unsigned __int8 *)a1,
                                    0x10u,
                                    (const unsigned __int8 *)&Src,
                                    8u,
                                    v23,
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
LABEL_29:
    v18 = **(__int64 (__fastcall ***)(CFolderTypeDescription *__hidden, const struct _GUID *, void **))Src;
    if ( v18 == CFolderTypeDescription::QueryInterface )
      Interface = CFolderTypeDescription::QueryInterface(Src, a2, a3);
    else
      Interface = v18(Src, a2, a3);
    FolderTypeDescription = Interface;
  }
  v20 = Src;
  Src = 0LL;
  if ( v20 )
  {
    v21 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
    if ( (char *)v21 == (char *)CFolderTypeDescription::Release )
      CFolderTypeDescription::Release(v20);
    else
      v21();
  }
  return (unsigned int)FolderTypeDescription;
}
