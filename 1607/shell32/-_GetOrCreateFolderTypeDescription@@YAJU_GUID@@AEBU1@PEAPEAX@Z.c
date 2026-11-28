/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18010AB74
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B3A68 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ??$EnumerateAllFolderTypes@V_lambda_3f04317e549d137f34c89a7d6243ee83_@@@@YAXAEBV_lambda_3f04317e549d137f34c89a7d6243ee83_@@@Z @ 0x18010AA28 (--$EnumerateAllFolderTypes@V_lambda_3f04317e549d137f34c89a7d6243ee83_@@@@YAXAEBV_lambda_3f04317e.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C8478 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180103360 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103F40 (-QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18010ADD8 (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18010AE58 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18010AF0C (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  CFolderTypeDescription *v6; // rsi
  CByteHashTable *v7; // rdi
  unsigned int v8; // eax
  unsigned __int64 i; // r8
  int v10; // edx
  unsigned int v11; // eax
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int FolderTypeDescription; // ebx
  HRESULT (__fastcall *v16)(CFolderTypeDescription *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  CFolderTypeDescription *v18; // rcx
  void (*v19)(void); // rax
  const struct _GUID *v21; // rdx
  unsigned __int8 *v22; // [rsp+30h] [rbp-30h]
  struct _GUID v23; // [rsp+40h] [rbp-20h] BYREF
  CFolderTypeDescription *Src; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  Src = 0LL;
  v6 = 0LL;
  v7 = g_pftdCache;
  v23 = *a1;
  if ( g_pftdCache && *((_QWORD *)g_pftdCache + 2) )
  {
    if ( *(_QWORD *)g_pftdCache )
    {
      v11 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
              &v23,
              16LL,
              *((unsigned int *)g_pftdCache + 3));
    }
    else
    {
      v8 = 314159269;
      for ( i = 0LL; i < 0x10; ++i )
      {
        v10 = *((unsigned __int8 *)&v23.Data1 + i);
        v8 ^= (v8 >> 2) + 2080 * v8 + v10;
      }
      v11 = (v8 & 0x7FFFFFFF) % *((_DWORD *)g_pftdCache + 3);
    }
    v12 = *(__int64 **)(*((_QWORD *)v7 + 2) + 8LL * v11);
    if ( !v12 )
      goto LABEL_14;
    v13 = *((unsigned int *)v7 + 8);
    while ( 1 )
    {
      if ( *((_DWORD *)v12 + 2) == 16 )
      {
        v14 = *(_QWORD *)&v23.Data1 - *(__int64 *)((char *)v12 + v13);
        if ( *(_QWORD *)&v23.Data1 == *(__int64 *)((char *)v12 + v13) )
          v14 = *(_QWORD *)v23.Data4 - *(__int64 *)((char *)v12 + v13 + 8);
        if ( !v14 )
          break;
      }
      v12 = (__int64 *)*v12;
      if ( !v12 )
        goto LABEL_14;
    }
    if ( *((_DWORD *)v7 + 6) == 8 )
    {
      FolderTypeDescription = 0;
      *(_QWORD *)&v23.Data1 = *(__int64 *)((char *)v12 + *((unsigned int *)v7 + 7));
      v6 = *(CFolderTypeDescription **)&v23.Data1;
    }
    else
    {
LABEL_14:
      FolderTypeDescription = -2147319765;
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
    goto LABEL_20;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v23 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v23, &Src);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v21, (void **)&Src);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (unsigned __int8 *)a1,
                                    0x10u,
                                    (const unsigned __int8 *)&Src,
                                    8u,
                                    v22,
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
LABEL_20:
    v16 = **(HRESULT (__fastcall ***)(CFolderTypeDescription *, const struct _GUID *, void **))Src;
    if ( v16 == CFolderTypeDescription::QueryInterface )
      Interface = CFolderTypeDescription::QueryInterface(Src, a2, a3);
    else
      Interface = v16(Src, a2, a3);
    FolderTypeDescription = Interface;
  }
  v18 = Src;
  Src = 0LL;
  if ( v18 )
  {
    v19 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
    if ( (char *)v19 == (char *)CFolderTypeDescription::Release )
      CFolderTypeDescription::Release(v18);
    else
      v19();
  }
  return (unsigned int)FolderTypeDescription;
}
