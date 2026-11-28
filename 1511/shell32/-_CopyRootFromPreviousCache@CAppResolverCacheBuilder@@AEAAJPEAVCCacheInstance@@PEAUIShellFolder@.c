/*
 * XREFs of ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x1801571CC
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18010BE30 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x1801112B8 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18011237C (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180157EC4 (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_CopyRootFromPreviousCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  int v5; // edi
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // r12d
  __int64 v11; // r13
  __int64 v12; // rax
  unsigned int *v13; // r14
  __int64 v14; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rbp
  int v16; // eax
  __int64 v17; // rax
  const unsigned __int16 *v18; // r9
  CCacheDir *v19; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v20; // r8
  CAppResolverCacheBuilder *v21; // rbp
  int v22; // eax
  int v23; // eax
  int v25; // [rsp+20h] [rbp-A8h]
  __int64 v27; // [rsp+38h] [rbp-90h]
  CCacheDir *v28; // [rsp+48h] [rbp-80h] BYREF
  __int64 v29; // [rsp+50h] [rbp-78h]
  __int64 v30; // [rsp+58h] [rbp-70h]
  __int64 v31; // [rsp+60h] [rbp-68h]
  int pitem; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v5 = 0;
  v6 = *(_QWORD *)(a2 + 16);
  v30 = a2;
  v7 = *(_QWORD *)(a1 + 48);
  v31 = a4;
  v27 = a3;
  v29 = v7;
  pitem = -1;
  if ( *a5 == -1 )
    v8 = 0LL;
  else
    v8 = v7 + (unsigned int)*a5;
  if ( *(_DWORD *)(v8 + 8) == -1 )
    v9 = 0LL;
  else
    v9 = v7 + *(unsigned int *)(v8 + 8);
  v10 = 0;
  v11 = 0LL;
  while ( v10 < *(_DWORD *)(a4 + 16) )
  {
    if ( v11 < 0
      || (*(_DWORD *)(a4 + 12) != -1 ? (v12 = v6 + *(unsigned int *)(a4 + 12)) : (v12 = 0LL),
          *(_DWORD *)(v12 + 4 * v11) == -1 || (v13 = (unsigned int *)(v6 + *(unsigned int *)(v12 + 4 * v11))) == 0LL) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6FD,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x80004005LL,
        v25);
      v5 = -2147467259;
    }
    else
    {
      if ( v13[2] == -1 )
        v14 = 0LL;
      else
        v14 = v6 + v13[2];
      if ( *(_DWORD *)(v14 + 8) == -1 )
        v15 = 0LL;
      else
        v15 = (const struct _ITEMIDLIST_ABSOLUTE *)(v6 + *(unsigned int *)(v14 + 8));
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)a3 + 56LL))(
             v27,
             0x10000000LL,
             v15,
             v9) )
      {
        v16 = SharedMemAllocObject<CCacheDir>(*(_QWORD *)(a1 + 40), &pitem, &v28);
        v5 = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x705,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v16,
            v25);
        if ( v5 < 0 )
          goto LABEL_44;
        if ( v13[2] == -1 )
          v17 = 0LL;
        else
          v17 = v6 + v13[2];
        if ( *(_DWORD *)(v17 + 12) == -1 )
          v18 = 0LL;
        else
          v18 = (const unsigned __int16 *)(v6 + *(unsigned int *)(v17 + 12));
        v19 = v28;
        v20 = v15;
        v21 = (CAppResolverCacheBuilder *)a1;
        v22 = CCacheDir::Initialize(v28, *(struct IMemoryMappedHeap **)(a1 + 40), v20, v18);
        v5 = v22;
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x708,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v22,
            v25);
        if ( v5 < 0 )
          goto LABEL_44;
        if ( *((_DWORD *)v19 + 2) == -1 )
          v9 = 0LL;
        else
          v9 = v29 + *((unsigned int *)v19 + 2);
        if ( DSA_InsertItem(*(HDSA *)(a1 + 32), 0x7FFFFFFF, &pitem) == -1 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x70D,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)0x8007000ELL,
            v25);
      }
      else
      {
        v21 = (CAppResolverCacheBuilder *)a1;
      }
      v23 = CAppResolverCacheBuilder::_TransferShortcutToCache(v21, (AppResolverCacheHelpers *)v13);
      v5 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x715,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v23,
          v25);
    }
LABEL_44:
    a4 = v31;
    ++v10;
    a3 = v27;
    ++v11;
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  return (unsigned int)v5;
}
