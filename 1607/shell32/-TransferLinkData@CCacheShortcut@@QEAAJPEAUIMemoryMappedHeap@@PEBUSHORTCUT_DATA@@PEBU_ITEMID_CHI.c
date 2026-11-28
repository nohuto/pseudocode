/*
 * XREFs of ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18018365C
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x180077290 (-AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z.c)
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x180078930 (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180106FAC (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     ??$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheTile@@@@PEAPEAVCCacheTile@@@Z @ 0x180183CD4 (--$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheTile@@@@PEA.c)
 *     ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x180183D38 (-TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z.c)
 */

__int64 __fastcall CCacheShortcut::TransferLinkData(
        CCacheShortcut *this,
        struct IMemoryMappedHeap *a2,
        const struct SHORTCUT_DATA *a3,
        const struct _ITEMID_CHILD *a4)
{
  int v7; // eax
  int v8; // ebx
  char *v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r8
  int v12; // eax
  char **v13; // rcx
  char *v14; // rdx
  unsigned __int64 v15; // r8
  int v16; // eax
  char **v17; // rcx
  char *v18; // rdx
  unsigned __int64 v19; // r8
  int v20; // eax
  char **v21; // rcx
  char *v22; // rdx
  unsigned __int64 v23; // r8
  int v24; // eax
  char **v25; // rcx
  char **v26; // rcx
  char **v27; // rcx
  char *v28; // rdx
  unsigned __int64 v29; // r8
  int v30; // eax
  char **v31; // rcx
  char *v32; // rdx
  unsigned __int64 v33; // r8
  int v34; // eax
  char **v35; // rcx
  char **v36; // rcx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  char *v41; // rdx
  unsigned __int64 v42; // r8
  int v43; // eax
  char *v44; // rdx
  unsigned __int64 v45; // r8
  int v46; // eax
  char *v47; // rdx
  unsigned __int64 v48; // r8
  int v49; // eax
  char *v50; // rdx
  unsigned __int64 v51; // r8
  int v52; // eax
  char *v53; // rdx
  int v54; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CCacheTile *v56; // [rsp+60h] [rbp+8h] BYREF

  *((_DWORD *)this + 19) = *((_DWORD *)a3 + 66);
  *((_WORD *)this + 34) = *((_WORD *)a3 + 134);
  *((_QWORD *)this + 10) = *((_QWORD *)a3 + 34);
  *(_OWORD *)((char *)this + 88) = *((_OWORD *)a3 + 18);
  v7 = OITEMIDLIST_RELATIVE::AllocIDList(a2, a4, (CCacheShortcut *)((char *)this + 12));
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v7);
  if ( v8 >= 0 )
  {
    v9 = (char *)*((_QWORD *)a3 + 9);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v9[2 * v11] );
    v12 = OWSTR::_AllocStringWorker(a2, v9, v11, (CCacheShortcut *)((char *)this + 44));
    v8 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v12);
    if ( v8 >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 15) )
      {
        v14 = *v13;
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)&v14[2 * v15] );
        v16 = OWSTR::_AllocStringWorker(a2, v14, v15, (CCacheShortcut *)((char *)this + 52));
        v8 = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5F,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v16);
      }
      if ( v8 >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 18) )
        {
          v18 = *v17;
          v19 = -1LL;
          do
            ++v19;
          while ( *(_WORD *)&v18[2 * v19] );
          v20 = OWSTR::_AllocStringWorker(a2, v18, v19, (CCacheShortcut *)((char *)this + 48));
          v8 = v20;
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x64,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v20);
        }
        if ( v8 >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 12) )
          {
            v22 = *v21;
            v23 = -1LL;
            do
              ++v23;
            while ( *(_WORD *)&v22[2 * v23] );
            v24 = OWSTR::_AllocStringWorker(a2, v22, v23, (CCacheShortcut *)((char *)this + 56));
            v8 = v24;
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x69,
                (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v24);
          }
          if ( v8 >= 0 )
          {
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 21) )
            {
              v41 = *v25;
              v42 = -1LL;
              do
                ++v42;
              while ( *(_WORD *)&v41[2 * v42] );
              v43 = OWSTR::_AllocStringWorker(a2, v41, v42, (CCacheShortcut *)((char *)this + 40));
              v8 = v43;
              if ( v43 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x6E,
                  (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v43);
            }
            if ( v8 >= 0 )
            {
              if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 24) )
              {
                v44 = *v26;
                v45 = -1LL;
                do
                  ++v45;
                while ( *(_WORD *)&v44[2 * v45] );
                v46 = OWSTR::_AllocStringWorker(a2, v44, v45, (CCacheShortcut *)((char *)this + 36));
                v8 = v46;
                if ( v46 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x73,
                    (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v46);
              }
              if ( v8 >= 0 )
              {
                if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 27) )
                {
                  v28 = *v27;
                  v29 = -1LL;
                  do
                    ++v29;
                  while ( *(_WORD *)&v28[2 * v29] );
                  v30 = OWSTR::_AllocStringWorker(a2, v28, v29, (CCacheShortcut *)((char *)this + 60));
                  v8 = v30;
                  if ( v30 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x78,
                      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v30);
                }
                if ( v8 >= 0 )
                {
                  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 30) )
                  {
                    v47 = *v31;
                    v48 = -1LL;
                    do
                      ++v48;
                    while ( *(_WORD *)&v47[2 * v48] );
                    v49 = OWSTR::_AllocStringWorker(a2, v47, v48, (CCacheShortcut *)((char *)this + 64));
                    v8 = v49;
                    if ( v49 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x7D,
                        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v49);
                  }
                  if ( v8 >= 0 )
                  {
                    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3) )
                    {
                      v32 = *(char **)a3;
                      v33 = -1LL;
                      do
                        ++v33;
                      while ( *(_WORD *)&v32[2 * v33] );
                      v34 = OWSTR::_AllocStringWorker(a2, v32, v33, (CCacheShortcut *)((char *)this + 24));
                      v8 = v34;
                      if ( v34 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x82,
                          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v34);
                    }
                    if ( v8 >= 0 )
                    {
                      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 3) )
                      {
                        v50 = *v35;
                        v51 = -1LL;
                        do
                          ++v51;
                        while ( *(_WORD *)&v50[2 * v51] );
                        v52 = OWSTR::_AllocStringWorker(a2, v50, v51, (CCacheShortcut *)((char *)this + 28));
                        v8 = v52;
                        if ( v52 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x87,
                            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v52);
                      }
                      if ( v8 >= 0 )
                      {
                        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 6) )
                        {
                          v53 = *v36;
                          do
                            ++v10;
                          while ( *(_WORD *)&v53[2 * v10] );
                          v54 = OWSTR::_AllocStringWorker(a2, v53, v10, (CCacheShortcut *)((char *)this + 32));
                          v8 = v54;
                          if ( v54 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x8C,
                              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v54);
                        }
                        if ( v8 >= 0 )
                        {
                          v37 = CACHE_BASE_INFO::AllocationDone(this, a2);
                          v8 = v37;
                          if ( v37 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x91,
                              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v37);
                          if ( v8 >= 0 && *((_QWORD *)a3 + 35) )
                          {
                            v38 = SharedMemAllocObject<CCacheTile>(a2, (char *)this + 20, &v56);
                            v8 = v38;
                            if ( v38 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0x97,
                                (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v38);
                            if ( v8 >= 0 )
                            {
                              v39 = CCacheTile::TransferTileData(v56, *((struct TILE_DATA **)a3 + 35), a2);
                              v8 = v39;
                              if ( v39 < 0 )
                                wil::details::in1diag3::_Log_Hr(
                                  retaddr,
                                  (void *)0x9A,
                                  (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                                  (const char *)(unsigned int)v39);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
