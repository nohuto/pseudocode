/*
 * XREFs of ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x1800DECC4
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x180077290 (-AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z.c)
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x180078930 (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ??$SharedMemAllocObject@VCCacheRoot@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheRoot@@@@PEAPEAVCCacheRoot@@@Z @ 0x180087DC8 (--$SharedMemAllocObject@VCCacheRoot@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheRoot@@@@PEA.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x1800DFCA0 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ?GetRootRefreshState@CAppResolverCacheManager@@QEAA?AW4ROOT_REFRESH_STATE@@H@Z @ 0x1800F8FA8 (-GetRootRefreshState@CAppResolverCacheManager@@QEAA-AW4ROOT_REFRESH_STATE@@H@Z.c)
 *     ?FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FA258 (-FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180107914 (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x180107F20 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x180182BCC (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_UpdateRoot(
        CAppResolverCacheBuilder *this,
        struct CCacheInstance *a2,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        unsigned int a5)
{
  __int64 v7; // rcx
  int inserted; // r14d
  __int64 v10; // rcx
  int v11; // eax
  struct IMemoryMappedHeap *v12; // rbx
  CACHE_BASE_INFO *v13; // r13
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  unsigned __int8 v17; // bl
  __int64 v18; // rbx
  __int64 v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // rax
  _DWORD *v22; // rax
  int v24; // eax
  unsigned __int16 v25[2]; // [rsp+40h] [rbp-41h] BYREF
  CCacheDir *v26[3]; // [rsp+48h] [rbp-39h] BYREF
  CACHE_BASE_INFO *v27; // [rsp+60h] [rbp-21h] BYREF
  int pitem; // [rsp+68h] [rbp-19h] BYREF
  __int64 v29[3]; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v26[1] = (CCacheDir *)a3;
  v7 = *(_QWORD *)this;
  *(_DWORD *)v25 = a5;
  inserted = 0;
  if ( (unsigned int)CAppResolverCacheManager::GetRootRefreshState(v7, a5) == 3 )
    goto LABEL_46;
  v10 = *((_QWORD *)this + 5);
  pitem = -1;
  *((_DWORD *)this + 14) = 0;
  v11 = SharedMemAllocObject<CCacheRoot>(v10, &pitem, &v27);
  inserted = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x61B,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v11);
  if ( inserted >= 0 )
  {
    v12 = (struct IMemoryMappedHeap *)*((_QWORD *)this + 5);
    v13 = v27;
    inserted = OITEMIDLIST_RELATIVE::AllocIDList(v12, *a4, (CACHE_BASE_INFO *)((char *)v27 + 8));
    if ( inserted < 0 || (inserted = CACHE_BASE_INFO::AllocationDone(v13, v12), inserted < 0) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x61E,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)inserted);
    if ( inserted >= 0 )
    {
      if ( DSA_InsertItem(*((HDSA *)this + 1), 0x7FFFFFFF, &pitem) == -1 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x621,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL);
      v14 = *((_QWORD *)this + 5);
      LODWORD(v27) = -1;
      v15 = SharedMemAllocObject<CCacheDir>(v14, &v27, v26);
      inserted = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x628,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v15);
      if ( inserted >= 0 )
      {
        v16 = CCacheDir::Initialize(v26[0], *((struct IMemoryMappedHeap **)this + 5), *a4, &pszPath);
        inserted = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x62B,
            (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v16);
        if ( inserted >= 0 )
        {
          if ( !*((_BYTE *)a4 + 22) )
          {
            if ( DSA_InsertItem(*((HDSA *)this + 4), 0x7FFFFFFF, &v27) == -1 )
            {
              v17 = 1;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x62E,
                (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)0x8007000ELL);
            }
            else
            {
              v17 = 0;
            }
            inserted = v17;
          }
          if ( CCacheInstance::FindRoot(a2, *a4)
            && (unsigned int)CAppResolverCacheManager::GetRootRefreshState(*(_QWORD *)this, *(unsigned int *)v25) == 2 )
          {
            v24 = CAppResolverCacheBuilder::_CopyRootFromPreviousCache((_DWORD)this, (__int64)&v27, *((_DWORD *)a4 + 4));
            inserted = v24;
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x637,
                (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)(unsigned int)v24);
          }
          else
          {
            v18 = *(_QWORD *)this;
            EnterCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)this + 48LL));
            v19 = *(int *)v25;
            *(_DWORD *)(v18 + 4LL * *(int *)v25 + 248) = 1;
            LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 48));
            v20 = (_QWORD *)*((_QWORD *)&CAppResolverCacheManager::c_rgrfi + 2 * v19);
            v21 = *v20 - *(_QWORD *)&FOLDERID_Games.Data1;
            if ( *v20 == *(_QWORD *)&FOLDERID_Games.Data1 )
              v21 = v20[1] - *(_QWORD *)FOLDERID_Games.Data4;
            if ( v21 )
            {
              CAppResolverCacheBuilder::_FillFolderCache(this, (__int64)v13, (__int64)a4, 0LL, 0);
            }
            else
            {
              memset(v29, 0, sizeof(v29));
              inserted = -2147467259;
              if ( !Windows::Internal::ResourceString::FindAndSize(
                      (HINSTANCE)&_ImageBase,
                      0x7773u,
                      (__int64)&_ImageBase,
                      (const unsigned __int16 **)v26,
                      v25)
                || (inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 v29,
                                 v26[0],
                                 v25[0]),
                    inserted < 0) )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x643,
                  (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                  (const char *)(unsigned int)inserted);
              }
              if ( inserted >= 0 )
                CAppResolverCacheBuilder::_FillFolderCache(this, (__int64)v13, (__int64)a4, v29[0], 0);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
            }
          }
          if ( inserted >= 0 )
          {
            v22 = (_DWORD *)*((_QWORD *)this + 2);
            LODWORD(v27) = v22 ? *v22 : 0;
            inserted = DSA_InsertItem(*((HDSA *)this + 3), 0x7FFFFFFF, &v27);
            if ( inserted >= 0 )
            {
LABEL_46:
              if ( *((_BYTE *)this + 72) )
                return (unsigned int)-2147024882;
            }
          }
        }
      }
    }
  }
  return (unsigned int)inserted;
}
