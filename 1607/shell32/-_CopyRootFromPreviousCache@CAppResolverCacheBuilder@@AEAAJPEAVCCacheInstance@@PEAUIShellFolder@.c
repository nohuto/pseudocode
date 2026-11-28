/*
 * XREFs of ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x180182BCC
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x1800DECC4 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180107914 (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x180107F20 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180182DDC (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_CopyRootFromPreviousCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        int a6)
{
  __int64 v7; // r14
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 v12; // rdi
  int v13; // r15d
  __int64 v14; // r12
  __int64 v15; // rax
  unsigned int *v16; // rbp
  __int64 v17; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v18; // rsi
  int v19; // eax
  int v21; // eax
  __int64 v22; // rax
  char *v23; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v24; // r8
  CCacheDir *v25; // rsi
  int v26; // eax
  int *p_pitem; // [rsp+30h] [rbp-88h]
  CCacheDir *v28; // [rsp+38h] [rbp-80h] BYREF
  __int64 v29; // [rsp+40h] [rbp-78h]
  int v30[2]; // [rsp+48h] [rbp-70h]
  __int64 v31; // [rsp+50h] [rbp-68h]
  __int64 v32; // [rsp+58h] [rbp-60h]
  int pitem; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v7 = *(_QWORD *)(a2 + 16);
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 48);
  v10 = a3;
  *(_QWORD *)v30 = a2;
  v31 = a4;
  v32 = a3;
  LODWORD(p_pitem) = (_DWORD)a5;
  v29 = v9;
  pitem = -1;
  if ( *a5 == -1 )
    v11 = 0LL;
  else
    v11 = v9 + (unsigned int)*a5;
  if ( *(_DWORD *)(v11 + 8) == -1 )
    v12 = 0LL;
  else
    v12 = v9 + *(unsigned int *)(v11 + 8);
  v13 = 0;
  v14 = 0LL;
  while ( v13 < *(_DWORD *)(a4 + 16) )
  {
    if ( v14 < 0
      || (*(_DWORD *)(a4 + 12) == -1 ? (v15 = 0LL) : (v15 = v7 + *(unsigned int *)(a4 + 12)),
          *(_DWORD *)(v15 + 4 * v14) == -1 || (v16 = (unsigned int *)(v7 + *(unsigned int *)(v15 + 4 * v14))) == 0LL) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x67A,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x80004005LL);
      v8 = -2147467259;
    }
    else
    {
      if ( v16[2] == -1 )
        v17 = 0LL;
      else
        v17 = v7 + v16[2];
      if ( *(_DWORD *)(v17 + 8) == -1 )
        v18 = 0LL;
      else
        v18 = (const struct _ITEMIDLIST_ABSOLUTE *)(v7 + *(unsigned int *)(v17 + 8));
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)v10 + 56LL))(
             v10,
             0x10000000LL,
             v18,
             v12) )
      {
        v21 = SharedMemAllocObject<CCacheDir>(*(_QWORD *)(a1 + 40), &pitem, &v28);
        v8 = v21;
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x682,
            (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v21);
        if ( v8 < 0 )
          goto LABEL_19;
        if ( v16[2] == -1 )
          v22 = 0LL;
        else
          v22 = v7 + v16[2];
        if ( *(_DWORD *)(v22 + 12) == -1 )
          v23 = 0LL;
        else
          v23 = (char *)(v7 + *(unsigned int *)(v22 + 12));
        v24 = v18;
        v25 = v28;
        v26 = CCacheDir::Initialize(v28, *(struct IMemoryMappedHeap **)(a1 + 40), v24, v23);
        v8 = v26;
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x685,
            (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v26);
        if ( v8 < 0 )
          goto LABEL_19;
        p_pitem = &pitem;
        if ( *((_DWORD *)v25 + 2) == -1 )
          v12 = 0LL;
        else
          v12 = v29 + *((unsigned int *)v25 + 2);
        if ( DSA_InsertItem(*(HDSA *)(a1 + 32), 0x7FFFFFFF, &pitem) == -1 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x68A,
            (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)0x8007000ELL);
      }
      v19 = CAppResolverCacheBuilder::_TransferShortcutToCache(
              a1,
              v30[0],
              (int)p_pitem,
              a6,
              (AppResolverCacheHelpers *)v16);
      v8 = v19;
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x692,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v19);
    }
LABEL_19:
    a4 = v31;
    ++v13;
    v10 = v32;
    ++v14;
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  return (unsigned int)v8;
}
