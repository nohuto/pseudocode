/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800985B0
 * Callers:
 *     ??$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af933d84f26262bbe77572976ac_@@@Z @ 0x180020308 (--$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af9.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180083C18 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 * Callees:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800984F4 (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18009875C (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800987F0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180099020 (-QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18009903C (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C00E4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  int FolderTypeDescription; // esi
  __int64 (__fastcall *v7)(CFolderTypeDescription *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  CFolderTypeDescription *v9; // rbx
  unsigned int (__fastcall *v10)(CFolderTypeDescription *__hidden); // rdi
  const struct _GUID *v12; // rdx
  unsigned __int8 *v13; // [rsp+30h] [rbp-30h]
  struct _GUID v14; // [rsp+40h] [rbp-20h] BYREF
  BOOL v15[2]; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v15 = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  v14 = *a1;
  FolderTypeDescription = _GetFolderTypeDescription(&v14, (struct IFolderTypeDescription **)v15);
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( FolderTypeDescription >= 0 )
    goto LABEL_2;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v14 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v14, (struct IFolderTypeDescription **)v15);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v12, (void **)v15);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (const unsigned __int8 *)a1,
                                    0x10u,
                                    (const unsigned __int8 *)v15,
                                    8u,
                                    v13,
                                    0);
          if ( FolderTypeDescription >= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 8LL))(*(_QWORD *)v15);
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
  }
  if ( FolderTypeDescription >= 0 )
  {
LABEL_2:
    v7 = ***(__int64 (__fastcall ****)(CFolderTypeDescription *__hidden, const struct _GUID *, void **))v15;
    if ( v7 == CFolderTypeDescription::QueryInterface )
      Interface = CFolderTypeDescription::QueryInterface(*(CFolderTypeDescription **)v15, a2, a3);
    else
      Interface = v7(*(CFolderTypeDescription **)v15, a2, a3);
    FolderTypeDescription = Interface;
  }
  v9 = *(CFolderTypeDescription **)v15;
  *(_QWORD *)v15 = 0LL;
  if ( v9 )
  {
    v10 = *(unsigned int (__fastcall **)(CFolderTypeDescription *__hidden))(*(_QWORD *)v9 + 16LL);
    if ( v10 == CFolderTypeDescription::Release )
      CFolderTypeDescription::Release(v9);
    else
      v10(v9);
  }
  return (unsigned int)FolderTypeDescription;
}
