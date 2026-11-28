/*
 * XREFs of ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18015832C
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x1800C5398 (-AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z.c)
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x1800CECD8 (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180110D20 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     ??$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheTile@@@@PEAPEAVCCacheTile@@@Z @ 0x18015898C (--$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheTile@@@@PEA.c)
 *     ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x180158A18 (-TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheShortcut::TransferLinkData(
        CCacheShortcut *this,
        struct IMemoryMappedHeap *a2,
        const struct SHORTCUT_DATA *a3,
        const struct _ITEMID_CHILD *a4)
{
  int v7; // eax
  int v8; // ebx
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r8
  int v12; // eax
  const unsigned __int16 **v13; // rcx
  const unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // r8
  int v16; // eax
  const unsigned __int16 **v17; // rcx
  const unsigned __int16 *v18; // rdx
  unsigned __int64 v19; // r8
  int v20; // eax
  const unsigned __int16 **v21; // rcx
  const unsigned __int16 *v22; // rdx
  unsigned __int64 v23; // r8
  int v24; // eax
  const unsigned __int16 **v25; // rcx
  const unsigned __int16 *v26; // rdx
  unsigned __int64 v27; // r8
  int v28; // eax
  const unsigned __int16 **v29; // rcx
  const unsigned __int16 *v30; // rdx
  unsigned __int64 v31; // r8
  int v32; // eax
  const unsigned __int16 **v33; // rcx
  const unsigned __int16 *v34; // rdx
  unsigned __int64 v35; // r8
  int v36; // eax
  const unsigned __int16 **v37; // rcx
  const unsigned __int16 *v38; // rdx
  unsigned __int64 v39; // r8
  int v40; // eax
  const unsigned __int16 *v41; // rdx
  unsigned __int64 v42; // r8
  int v43; // eax
  const unsigned __int16 **v44; // rcx
  const unsigned __int16 *v45; // rdx
  unsigned __int64 v46; // r8
  int v47; // eax
  const unsigned __int16 **v48; // rcx
  const unsigned __int16 *v49; // rdx
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v55; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CCacheTile *v57; // [rsp+60h] [rbp+8h] BYREF

  *((_DWORD *)this + 19) = *((_DWORD *)a3 + 66);
  *((_WORD *)this + 34) = *((_WORD *)a3 + 134);
  *((_QWORD *)this + 10) = *((_QWORD *)a3 + 34);
  *((_QWORD *)this + 11) = *((_QWORD *)a3 + 36);
  *((_OWORD *)this + 6) = *(_OWORD *)((char *)a3 + 296);
  v7 = OITEMIDLIST_RELATIVE::AllocIDList(a2, a4, (CCacheShortcut *)((char *)this + 12));
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v7,
      v55);
  if ( v8 >= 0 )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)a3 + 9);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v9[v11] );
    v12 = OWSTR::_AllocStringWorker(a2, v9, v11, (CCacheShortcut *)((char *)this + 44));
    v8 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x60,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v12,
        v55);
    if ( v8 >= 0 )
    {
      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 15) )
      {
        v14 = *v13;
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        v16 = OWSTR::_AllocStringWorker(a2, v14, v15, (CCacheShortcut *)((char *)this + 52));
        v8 = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x65,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v16,
            v55);
      }
      if ( v8 >= 0 )
      {
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 18) )
        {
          v18 = *v17;
          v19 = -1LL;
          do
            ++v19;
          while ( v18[v19] );
          v20 = OWSTR::_AllocStringWorker(a2, v18, v19, (CCacheShortcut *)((char *)this + 48));
          v8 = v20;
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6A,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v20,
              v55);
        }
        if ( v8 >= 0 )
        {
          if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 12) )
          {
            v22 = *v21;
            v23 = -1LL;
            do
              ++v23;
            while ( v22[v23] );
            v24 = OWSTR::_AllocStringWorker(a2, v22, v23, (CCacheShortcut *)((char *)this + 56));
            v8 = v24;
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x6F,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v24,
                v55);
          }
          if ( v8 >= 0 )
          {
            if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 21) )
            {
              v26 = *v25;
              v27 = -1LL;
              do
                ++v27;
              while ( v26[v27] );
              v28 = OWSTR::_AllocStringWorker(a2, v26, v27, (CCacheShortcut *)((char *)this + 40));
              v8 = v28;
              if ( v28 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x74,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v28,
                  v55);
            }
            if ( v8 >= 0 )
            {
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 24) )
              {
                v30 = *v29;
                v31 = -1LL;
                do
                  ++v31;
                while ( v30[v31] );
                v32 = OWSTR::_AllocStringWorker(a2, v30, v31, (CCacheShortcut *)((char *)this + 36));
                v8 = v32;
                if ( v32 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x79,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v32,
                    v55);
              }
              if ( v8 >= 0 )
              {
                if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 27) )
                {
                  v34 = *v33;
                  v35 = -1LL;
                  do
                    ++v35;
                  while ( v34[v35] );
                  v36 = OWSTR::_AllocStringWorker(a2, v34, v35, (CCacheShortcut *)((char *)this + 60));
                  v8 = v36;
                  if ( v36 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x7E,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v36,
                      v55);
                }
                if ( v8 >= 0 )
                {
                  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 30) )
                  {
                    v38 = *v37;
                    v39 = -1LL;
                    do
                      ++v39;
                    while ( v38[v39] );
                    v40 = OWSTR::_AllocStringWorker(a2, v38, v39, (CCacheShortcut *)((char *)this + 64));
                    v8 = v40;
                    if ( v40 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x83,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v40,
                        v55);
                  }
                  if ( v8 >= 0 )
                  {
                    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3) )
                    {
                      v41 = *(const unsigned __int16 **)a3;
                      v42 = -1LL;
                      do
                        ++v42;
                      while ( v41[v42] );
                      v43 = OWSTR::_AllocStringWorker(a2, v41, v42, (CCacheShortcut *)((char *)this + 24));
                      v8 = v43;
                      if ( v43 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x88,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v43,
                          v55);
                    }
                    if ( v8 >= 0 )
                    {
                      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 3) )
                      {
                        v45 = *v44;
                        v46 = -1LL;
                        do
                          ++v46;
                        while ( v45[v46] );
                        v47 = OWSTR::_AllocStringWorker(a2, v45, v46, (CCacheShortcut *)((char *)this + 28));
                        v8 = v47;
                        if ( v47 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x8D,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v47,
                            v55);
                      }
                      if ( v8 >= 0 )
                      {
                        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a3 + 6) )
                        {
                          v49 = *v48;
                          do
                            ++v10;
                          while ( v49[v10] );
                          v50 = OWSTR::_AllocStringWorker(a2, v49, v10, (CCacheShortcut *)((char *)this + 32));
                          v8 = v50;
                          if ( v50 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x92,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v50,
                              v55);
                        }
                        if ( v8 >= 0 )
                        {
                          v51 = CACHE_BASE_INFO::AllocationDone(this, a2);
                          v8 = v51;
                          if ( v51 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x97,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v51,
                              v55);
                          if ( v8 >= 0 && *((_QWORD *)a3 + 35) )
                          {
                            v52 = SharedMemAllocObject<CCacheTile>(a2, (char *)this + 20, &v57);
                            v8 = v52;
                            if ( v52 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0x9D,
                                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v52,
                                v55);
                            if ( v8 >= 0 )
                            {
                              v53 = CCacheTile::TransferTileData(v57, *((struct TILE_DATA **)a3 + 35), a2);
                              v8 = v53;
                              if ( v53 < 0 )
                                wil::details::in1diag3::_Log_Hr(
                                  retaddr,
                                  (void *)0xA0,
                                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                  (const char *)(unsigned int)v53,
                                  v55);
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
