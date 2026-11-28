/*
 * XREFs of ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x180183D38
 * Callers:
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18018365C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x180078930 (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180106FAC (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 */

__int64 __fastcall CCacheTile::TransferTileData(CCacheTile *this, struct TILE_DATA *a2, struct IMemoryMappedHeap *a3)
{
  int v6; // ebx
  char **v7; // rcx
  unsigned __int64 v8; // rdi
  char **v9; // rcx
  char **v10; // rcx
  char **v11; // rcx
  char **v12; // rcx
  char *v13; // rdx
  int v14; // eax
  int v15; // eax
  char *v17; // rdx
  unsigned __int64 v18; // r8
  int v19; // eax
  char *v20; // rdx
  unsigned __int64 v21; // r8
  int v22; // eax
  char *v23; // rdx
  unsigned __int64 v24; // r8
  int v25; // eax
  char *v26; // rdx
  unsigned __int64 v27; // r8
  int v28; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)this + 2) = *(_DWORD *)a2;
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 1);
  v6 = 0;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 2);
  v8 = -1LL;
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 2) )
    goto LABEL_37;
  v17 = *v7;
  v18 = -1LL;
  do
    ++v18;
  while ( *(_WORD *)&v17[2 * v18] );
  v19 = OWSTR::_AllocStringWorker(a3, v17, v18, (CCacheTile *)((char *)this + 20));
  v6 = v19;
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA9,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v19);
  if ( v6 >= 0 )
  {
LABEL_37:
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 5) )
    {
      v20 = *v9;
      v21 = -1LL;
      do
        ++v21;
      while ( *(_WORD *)&v20[2 * v21] );
      v22 = OWSTR::_AllocStringWorker(a3, v20, v21, (CCacheTile *)((char *)this + 24));
      v6 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAE,
          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v22);
    }
    if ( v6 >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 8) )
      {
        v23 = *v10;
        v24 = -1LL;
        do
          ++v24;
        while ( *(_WORD *)&v23[2 * v24] );
        v25 = OWSTR::_AllocStringWorker(a3, v23, v24, (CCacheTile *)((char *)this + 28));
        v6 = v25;
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB3,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v25);
      }
      if ( v6 >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 11) )
        {
          v26 = *v11;
          v27 = -1LL;
          do
            ++v27;
          while ( *(_WORD *)&v26[2 * v27] );
          v28 = OWSTR::_AllocStringWorker(a3, v26, v27, (CCacheTile *)((char *)this + 32));
          v6 = v28;
          if ( v28 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB8,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v28);
        }
        if ( v6 >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)a2 + 14) )
          {
            v13 = *v12;
            do
              ++v8;
            while ( *(_WORD *)&v13[2 * v8] );
            v14 = OWSTR::_AllocStringWorker(a3, v13, v8, (CCacheTile *)((char *)this + 36));
            v6 = v14;
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xBD,
                (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v14);
          }
          if ( v6 >= 0 )
          {
            v15 = CACHE_BASE_INFO::AllocationDone(this, a3);
            v6 = v15;
            if ( v15 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xC2,
                (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v15);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
