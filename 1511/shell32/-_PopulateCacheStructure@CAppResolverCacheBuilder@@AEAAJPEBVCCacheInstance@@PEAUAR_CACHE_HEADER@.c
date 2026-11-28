/*
 * XREFs of ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18010C244
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18010DCE4 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheDir@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheDir@@@@@@PEAPEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x18006EB44 (--$SharedMemAllocArray@U-$OFFSET@VCCacheDir@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_ARRAY@U.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x1800C5E18 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1800C7700 (--$SharedMemAllocArray@U-$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_AR.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z @ 0x18010B64C (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_PopulateCacheStructure(
        HDSA *this,
        const struct CCacheInstance *a2,
        struct AR_CACHE_HEADER *a3)
{
  int v5; // eax
  int v6; // ebx
  signed int *v7; // rax
  signed int v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // r14d
  __int64 v12; // rbx
  PiiSafeKnownFolder *v13; // r15
  _DWORD *ItemPtr; // rax
  unsigned int *v15; // rax
  unsigned int v16; // r14d
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  PiiSafeKnownFolder *v19; // rsi
  int v20; // r13d
  int v21; // r12d
  __int64 i; // r15
  _DWORD *v23; // rax
  char *v24; // r14
  _DWORD *v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  int v28; // r9d
  __int64 v29; // r8
  __int64 v30; // r11
  int v31; // ecx
  HDSA v32; // rdx
  _DWORD *v33; // rax
  int v35; // [rsp+20h] [rbp-40h]
  int v36; // [rsp+20h] [rbp-40h]
  __int64 v38; // [rsp+30h] [rbp-30h] BYREF
  __int64 v39; // [rsp+38h] [rbp-28h]
  __int64 v40; // [rsp+40h] [rbp-20h] BYREF
  __int64 v41; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v5 = CAppResolverCacheBuilder::_SaveAppInfosAndShortcuts((CAppResolverCacheBuilder *)this, a3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x659,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v5,
      v35);
  if ( v6 >= 0 )
  {
    v7 = (signed int *)this[4];
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = (__int64)this[5];
    v40 = 0xFFFFFFFFLL;
    v10 = SharedMemAllocArray<OFFSET<CCacheDir>>(v9, v8, (__int64)&v40, (PiiSafeKnownFolder **)&v41);
    v6 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x661,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v10,
        v35);
    if ( v6 >= 0 )
    {
      v11 = 0;
      v12 = 0LL;
      if ( v8 > 0 )
      {
        v13 = (PiiSafeKnownFolder *)v41;
        do
        {
          ItemPtr = DSA_GetItemPtr(this[4], v11++);
          *((_DWORD *)v13 + v12++) = *ItemPtr;
        }
        while ( v12 < v8 );
      }
      *(_QWORD *)((char *)a3 + 60) = v40;
      v15 = (unsigned int *)this[1];
      if ( v15 )
        v16 = *v15;
      else
        v16 = 0;
      LODWORD(v40) = -1;
      v17 = 4LL * v16;
      if ( !is_mul_ok(v16, 4uLL) )
        v17 = -1LL;
      if ( v17 >> 2 > 0xFFFFFFFF )
      {
        HIDWORD(v40) = -1;
        v19 = 0LL;
      }
      else
      {
        v18 = (__int64)this[5];
        HIDWORD(v40) = v17 >> 2;
        v19 = (PiiSafeKnownFolder *)OFFSET<OFFSET<CCacheDir>>::NewImpl(v17, v18, &v40);
      }
      if ( v19 )
      {
        `vector constructor iterator'(
          v19,
          4LL,
          v16,
          (void (__fastcall *)(PiiSafeKnownFolder *))OFFSET<CCacheRoot>::OFFSET<CCacheRoot>);
        v6 = 0;
        v20 = 0;
        v39 = (int)v16;
        v21 = 0;
        for ( i = 0LL; i < v39; ++i )
        {
          if ( v6 < 0 )
            break;
          v23 = DSA_GetItemPtr(this[1], v21);
          *((_DWORD *)v19 + i) = *v23;
          if ( *v23 == -1 )
            v24 = 0LL;
          else
            v24 = (char *)this[6] + (unsigned int)*v23;
          v25 = g_pfn_DSA_GetItemPtr(this[3], v21);
          v26 = (__int64)this[5];
          v36 = *v25 - v20;
          v41 = 0xFFFFFFFFLL;
          v27 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v26, v36, &v41, &v38);
          v6 = v27;
          if ( v27 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x683,
              (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)(unsigned int)v27,
              v36);
          if ( v6 < 0 )
          {
            v28 = v36;
          }
          else
          {
            v28 = v36;
            v29 = 0LL;
            if ( v36 > 0 )
            {
              v30 = v38;
              v31 = v20;
              do
              {
                v32 = this[2];
                v33 = 0LL;
                if ( v32 && v31 >= 0 && v31 < *(_DWORD *)v32 )
                  v33 = (_DWORD *)(*((_QWORD *)v32 + 1) + (unsigned int)(v31 * *((_DWORD *)v32 + 5)));
                ++v31;
                *(_DWORD *)(v30 + 4 * v29++) = *v33;
              }
              while ( v29 < v36 );
            }
            *(_QWORD *)(v24 + 12) = v41;
          }
          v20 += v28;
          ++v21;
        }
        *(_QWORD *)((char *)a3 + 52) = v40;
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x674,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          v35);
      }
    }
  }
  return (unsigned int)v6;
}
