/*
 * XREFs of ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18010BE30
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18010DCE4 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ACDB0 (-FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x1800C5398 (-AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z.c)
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x1800CECD8 (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ??$SharedMemAllocObject@VCCacheRoot@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheRoot@@@@PEAPEAVCCacheRoot@@@Z @ 0x1800CFD2C (--$SharedMemAllocObject@VCCacheRoot@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheRoot@@@@PEA.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800D7B34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18010CC54 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x1801112B8 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18011237C (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x1801571CC (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_UpdateRoot(
        CAppResolverCacheBuilder *this,
        struct CCacheInstance *a2,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        int a5)
{
  __int64 v5; // rbx
  int inserted; // r14d
  _RTL_CRITICAL_SECTION *v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  struct IMemoryMappedHeap *v12; // rbx
  CACHE_BASE_INFO *v13; // r13
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  unsigned __int8 v17; // bl
  const struct CCacheRoot *Root; // rax
  int v19; // esi
  __int64 v20; // rbx
  _RTL_CRITICAL_SECTION *v21; // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // rsi
  __int64 v25; // r8
  _QWORD *v26; // rdx
  _DWORD *v27; // rax
  int v29; // [rsp+20h] [rbp-71h]
  int v30; // [rsp+20h] [rbp-71h]
  int v31; // [rsp+20h] [rbp-71h]
  __int64 v32; // [rsp+38h] [rbp-59h]
  unsigned __int16 v33; // [rsp+40h] [rbp-51h] BYREF
  CCacheInstance *v34; // [rsp+48h] [rbp-49h]
  struct IShellFolder *v35; // [rsp+50h] [rbp-41h]
  CCacheDir *v36; // [rsp+58h] [rbp-39h] BYREF
  __int64 v37; // [rsp+60h] [rbp-31h]
  CACHE_BASE_INFO *v38; // [rsp+68h] [rbp-29h] BYREF
  int pitem; // [rsp+70h] [rbp-21h] BYREF
  __int64 v40[3]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v5 = *(_QWORD *)this;
  v35 = a3;
  inserted = 0;
  v34 = a2;
  v9 = (_RTL_CRITICAL_SECTION *)(v5 + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  LODWORD(v5) = *(_DWORD *)(v5 + 4LL * a5 + 296);
  v37 = a5;
  LeaveCriticalSection(v9);
  if ( (_DWORD)v5 == 3 )
    goto LABEL_45;
  v10 = *((_QWORD *)this + 5);
  *((_DWORD *)this + 14) = 0;
  pitem = -1;
  v11 = SharedMemAllocObject<CCacheRoot>(v10, &pitem, &v38);
  inserted = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x69E,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v11,
      v29);
  if ( inserted >= 0 )
  {
    v12 = (struct IMemoryMappedHeap *)*((_QWORD *)this + 5);
    v13 = v38;
    inserted = OITEMIDLIST_RELATIVE::AllocIDList(v12, *a4, (CACHE_BASE_INFO *)((char *)v38 + 8));
    if ( inserted < 0 || (inserted = CACHE_BASE_INFO::AllocationDone(v13, v12), inserted < 0) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A1,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)inserted,
        v29);
    if ( inserted >= 0 )
    {
      if ( DSA_InsertItem(*((HDSA *)this + 1), 0x7FFFFFFF, &pitem) == -1 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6A4,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          v29);
      v14 = *((_QWORD *)this + 5);
      LODWORD(v38) = -1;
      v15 = SharedMemAllocObject<CCacheDir>(v14, &v38, &v36);
      inserted = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6AB,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v15,
          v29);
      if ( inserted >= 0 )
      {
        v16 = CCacheDir::Initialize(v36, *((struct IMemoryMappedHeap **)this + 5), *a4, &pvParam);
        inserted = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6AE,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v16,
            v29);
        if ( inserted >= 0 )
        {
          if ( !*((_BYTE *)a4 + 22) )
          {
            if ( DSA_InsertItem(*((HDSA *)this + 4), 0x7FFFFFFF, &v38) == -1 )
            {
              v17 = 1;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x6B1,
                (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)0x8007000ELL,
                v29);
            }
            else
            {
              v17 = 0;
            }
            inserted = v17;
          }
          Root = CCacheInstance::FindRoot(v34, *a4);
          v19 = (int)Root;
          if ( Root
            && (v20 = *(_QWORD *)this,
                v21 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)this + 56LL),
                EnterCriticalSection(v21),
                LODWORD(v20) = *(_DWORD *)(v20 + 4 * v37 + 296),
                LeaveCriticalSection(v21),
                (_DWORD)v20 == 2) )
          {
            v22 = CAppResolverCacheBuilder::_CopyRootFromPreviousCache(
                    (_DWORD)this,
                    (_DWORD)v34,
                    (_DWORD)v35,
                    v19,
                    (__int64)&v38,
                    *((_DWORD *)a4 + 4));
            inserted = v22;
            if ( v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x6BA,
                (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)(unsigned int)v22,
                v30);
          }
          else
          {
            v23 = *(_QWORD *)this;
            EnterCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)this + 56LL));
            v24 = v37;
            *(_DWORD *)(v23 + 4 * v37 + 296) = 1;
            LeaveCriticalSection((LPCRITICAL_SECTION)(v23 + 56));
            v26 = (_QWORD *)*((_QWORD *)&CAppResolverCacheManager::c_rgrfi + 2 * v24);
            if ( *v26 == *(_QWORD *)&FOLDERID_Games.Data1 && v26[1] == *(_QWORD *)FOLDERID_Games.Data4 )
            {
              memset(v40, 0, sizeof(v40));
              inserted = -2147467259;
              if ( !Windows::Internal::ResourceString::FindAndSize(
                      (HINSTANCE)&_ImageBase,
                      0x7773u,
                      v25,
                      (const unsigned __int16 **)&v36,
                      &v33)
                || (inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (LPVOID *)v40,
                                 (__int64)v36,
                                 v33),
                    inserted < 0) )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x6C6,
                  (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                  (const char *)(unsigned int)inserted,
                  v31);
              }
              if ( inserted >= 0 )
              {
                LODWORD(v32) = 0;
                CAppResolverCacheBuilder::_FillFolderCache(this, (__int64)v13, (__int64)a4, v40[0], v32);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
            }
            else
            {
              LODWORD(v32) = 0;
              CAppResolverCacheBuilder::_FillFolderCache(this, (__int64)v13, (__int64)a4, 0LL, v32);
            }
          }
          if ( inserted >= 0 )
          {
            v27 = (_DWORD *)*((_QWORD *)this + 2);
            LODWORD(v38) = v27 ? *v27 : 0;
            inserted = DSA_InsertItem(*((HDSA *)this + 3), 0x7FFFFFFF, &v38);
            if ( inserted >= 0 )
            {
LABEL_45:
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
