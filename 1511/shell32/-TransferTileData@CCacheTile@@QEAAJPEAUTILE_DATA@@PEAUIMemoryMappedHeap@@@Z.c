/*
 * XREFs of ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x180158A18
 * Callers:
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18015832C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 * Callees:
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x1800CECD8 (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180110D20 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheTile::TransferTileData(CCacheTile *this, struct TILE_DATA *a2, struct IMemoryMappedHeap *a3)
{
  int v6; // ebx
  const unsigned __int16 **v7; // rcx
  unsigned __int64 v8; // rbp
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  int v11; // eax
  const unsigned __int16 **v12; // rcx
  const unsigned __int16 *v13; // rdx
  unsigned __int64 v14; // r8
  int v15; // eax
  const unsigned __int16 **v16; // rcx
  const unsigned __int16 *v17; // rdx
  unsigned __int64 v18; // r8
  int v19; // eax
  const unsigned __int16 **v20; // rcx
  const unsigned __int16 *v21; // rdx
  unsigned __int64 v22; // r8
  int v23; // eax
  const unsigned __int16 **v24; // rcx
  const unsigned __int16 *v25; // rdx
  unsigned __int64 v26; // r8
  int v27; // eax
  const unsigned __int16 **v28; // rcx
  const unsigned __int16 *v29; // rdx
  unsigned __int64 v30; // r8
  int v31; // eax
  const unsigned __int16 **v32; // rcx
  const unsigned __int16 *v33; // rdx
  unsigned __int64 v34; // r8
  int v35; // eax
  const unsigned __int16 **v36; // rcx
  const unsigned __int16 *v37; // rdx
  unsigned __int64 v38; // r8
  int v39; // eax
  const unsigned __int16 **v40; // rcx
  const unsigned __int16 *v41; // rdx
  unsigned __int64 v42; // r8
  int v43; // eax
  const unsigned __int16 **v44; // rcx
  const unsigned __int16 *v45; // rdx
  unsigned __int64 v46; // r8
  int v47; // eax
  const unsigned __int16 **v48; // rcx
  const unsigned __int16 *v49; // rdx
  unsigned __int64 v50; // r8
  int v51; // eax
  const unsigned __int16 **v52; // rcx
  const unsigned __int16 *v53; // rdx
  unsigned __int64 v54; // r8
  int v55; // eax
  const unsigned __int16 **v56; // rcx
  const unsigned __int16 *v57; // rdx
  int v58; // eax
  int v59; // eax
  int v61; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)this + 2) = *(_DWORD *)a2;
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 3) = *(_QWORD *)((char *)a2 + 28);
  if ( *((_BYTE *)a2 + 4) )
    *((_DWORD *)this + 3) = *((_DWORD *)a2 + 2);
  if ( *((_BYTE *)a2 + 12) )
    *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  v6 = 0;
  v8 = -1LL;
  if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 5) )
    goto LABEL_88;
  v9 = *v7;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v11 = OWSTR::_AllocStringWorker(a3, v9, v10, (CCacheTile *)((char *)this + 32));
  v6 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB9,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      v61);
  if ( v6 >= 0 )
  {
LABEL_88:
    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 8) )
    {
      v13 = *v12;
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      v15 = OWSTR::_AllocStringWorker(a3, v13, v14, (CCacheTile *)((char *)this + 36));
      v6 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBE,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v15,
          v61);
    }
    if ( v6 >= 0 )
    {
      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 11) )
      {
        v17 = *v16;
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        v19 = OWSTR::_AllocStringWorker(a3, v17, v18, (CCacheTile *)((char *)this + 40));
        v6 = v19;
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC3,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v19,
            v61);
      }
      if ( v6 >= 0 )
      {
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 14) )
        {
          v21 = *v20;
          v22 = -1LL;
          do
            ++v22;
          while ( v21[v22] );
          v23 = OWSTR::_AllocStringWorker(a3, v21, v22, (CCacheTile *)((char *)this + 44));
          v6 = v23;
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xC8,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v23,
              v61);
        }
        if ( v6 >= 0 )
        {
          if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 17) )
          {
            v25 = *v24;
            v26 = -1LL;
            do
              ++v26;
            while ( v25[v26] );
            v27 = OWSTR::_AllocStringWorker(a3, v25, v26, (CCacheTile *)((char *)this + 48));
            v6 = v27;
            if ( v27 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xCD,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v27,
                v61);
          }
          if ( v6 >= 0 )
          {
            if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 20) )
            {
              v29 = *v28;
              v30 = -1LL;
              do
                ++v30;
              while ( v29[v30] );
              v31 = OWSTR::_AllocStringWorker(a3, v29, v30, (CCacheTile *)((char *)this + 52));
              v6 = v31;
              if ( v31 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xD2,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v31,
                  v61);
            }
            if ( v6 >= 0 )
            {
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 23) )
              {
                v33 = *v32;
                v34 = -1LL;
                do
                  ++v34;
                while ( v33[v34] );
                v35 = OWSTR::_AllocStringWorker(a3, v33, v34, (CCacheTile *)((char *)this + 56));
                v6 = v35;
                if ( v35 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xD7,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v35,
                    v61);
              }
              if ( v6 >= 0 )
              {
                if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 26) )
                {
                  v37 = *v36;
                  v38 = -1LL;
                  do
                    ++v38;
                  while ( v37[v38] );
                  v39 = OWSTR::_AllocStringWorker(a3, v37, v38, (CCacheTile *)((char *)this + 60));
                  v6 = v39;
                  if ( v39 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xDC,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v39,
                      v61);
                }
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 29) )
                  {
                    v41 = *v40;
                    v42 = -1LL;
                    do
                      ++v42;
                    while ( v41[v42] );
                    v43 = OWSTR::_AllocStringWorker(a3, v41, v42, (CCacheTile *)((char *)this + 64));
                    v6 = v43;
                    if ( v43 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0xE1,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v43,
                        v61);
                  }
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 32) )
                    {
                      v45 = *v44;
                      v46 = -1LL;
                      do
                        ++v46;
                      while ( v45[v46] );
                      v47 = OWSTR::_AllocStringWorker(a3, v45, v46, (CCacheTile *)((char *)this + 68));
                      v6 = v47;
                      if ( v47 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0xE6,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v47,
                          v61);
                    }
                    if ( v6 >= 0 )
                    {
                      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 35) )
                      {
                        v49 = *v48;
                        v50 = -1LL;
                        do
                          ++v50;
                        while ( v49[v50] );
                        v51 = OWSTR::_AllocStringWorker(a3, v49, v50, (CCacheTile *)((char *)this + 72));
                        v6 = v51;
                        if ( v51 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0xEB,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v51,
                            v61);
                      }
                      if ( v6 >= 0 )
                      {
                        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 38) )
                        {
                          v53 = *v52;
                          v54 = -1LL;
                          do
                            ++v54;
                          while ( v53[v54] );
                          v55 = OWSTR::_AllocStringWorker(a3, v53, v54, (CCacheTile *)((char *)this + 76));
                          v6 = v55;
                          if ( v55 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0xF0,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v55,
                              v61);
                        }
                        if ( v6 >= 0 )
                        {
                          if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 41) )
                          {
                            v57 = *v56;
                            do
                              ++v8;
                            while ( v57[v8] );
                            v58 = OWSTR::_AllocStringWorker(a3, v57, v8, (CCacheTile *)((char *)this + 80));
                            v6 = v58;
                            if ( v58 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0xF5,
                                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v58,
                                v61);
                          }
                          if ( v6 >= 0 )
                          {
                            v59 = CACHE_BASE_INFO::AllocationDone(this, a3);
                            v6 = v59;
                            if ( v59 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0xFA,
                                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v59,
                                v61);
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
  return (unsigned int)v6;
}
