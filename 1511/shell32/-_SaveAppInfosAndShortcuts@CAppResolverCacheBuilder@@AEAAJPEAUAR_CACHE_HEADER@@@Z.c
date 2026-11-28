/*
 * XREFs of ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z @ 0x18010B64C
 * Callers:
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18010C244 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x1800C5E18 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1800C7700 (--$SharedMemAllocArray@U-$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_AR.c)
 *     DPA_Grow @ 0x1800C9854 (DPA_Grow.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     ?_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV?$CDPAWeak@U?$OFFSET@VCCacheShortcut@@@@@@HHPEAU?$OFFSET@VCCacheAppInfo@@@@PEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x18010C5D0 (-_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV-$CDPAWeak@U-$OFFSET@VCCacheShor.c)
 *     ?Create@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHH@Z @ 0x18011B6BC (-Create@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCacheS.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18011B6EC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLI.c)
 *     ?DeleteAllPtrs@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18011B71C (-DeleteAllPtrs@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@V.c)
 *     ?Destroy@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18011B73C (-Destroy@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCache.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_SaveAppInfosAndShortcuts(
        CAppResolverCacheBuilder *this,
        struct AR_CACHE_HEADER *a2)
{
  int *v2; // rax
  LPARAM v3; // r15
  int v4; // edi
  __int64 v5; // rdx
  int AppInfoFromShortcuts; // r14d
  int *v7; // rsi
  HDPA v8; // rbx
  int v9; // r12d
  CAppResolverCacheBuilder *v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // eax
  int v13; // r15d
  unsigned int v14; // edx
  LPARAM v15; // rcx
  __int64 v16; // rax
  HDPA v17; // rdi
  DWORD v18; // edx
  DWORD v19; // ecx
  __int64 v20; // r15
  __int64 v21; // r12
  _DWORD *v22; // rdx
  unsigned int *v23; // rcx
  __int64 v24; // rax
  LPARAM v25; // rcx
  LPARAM v26; // rax
  const WCHAR *v27; // r8
  __int64 v28; // rax
  const WCHAR *v29; // rcx
  int v30; // eax
  HDSA v31; // r12
  unsigned int v32; // eax
  int v33; // ebx
  unsigned int v34; // edx
  int v35; // eax
  __int64 v36; // r12
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // rax
  PiiSafeKnownFolder *v39; // r15
  int v40; // ecx
  __int64 v41; // rdx
  _DWORD *v42; // rax
  struct AR_CACHE_HEADER *v43; // r13
  signed int v44; // esi
  CAppResolverCacheBuilder *v45; // r15
  int v46; // eax
  __int64 v47; // rdx
  _DWORD *v48; // rcx
  signed int v49; // ebx
  __int64 v50; // rcx
  int v51; // eax
  __int64 i; // rdx
  _DWORD *v53; // rcx
  struct _DPA *v54; // rbx
  signed int v55; // esi
  __int64 v56; // rcx
  int v57; // eax
  int v58; // r15d
  __int64 v59; // rdi
  __int64 v60; // r12
  _DWORD *Ptr; // rax
  int bIgnoreCase; // [rsp+20h] [rbp-89h]
  HDPA v64; // [rsp+30h] [rbp-79h] BYREF
  HDPA pdpa; // [rsp+38h] [rbp-71h] BYREF
  DWORD Status; // [rsp+40h] [rbp-69h]
  DWORD v67; // [rsp+44h] [rbp-65h]
  HDPA hdpa; // [rsp+48h] [rbp-61h] BYREF
  CAppResolverCacheBuilder *v69; // [rsp+50h] [rbp-59h]
  struct AR_CACHE_HEADER *v70; // [rsp+58h] [rbp-51h]
  HDSA v71; // [rsp+60h] [rbp-49h] BYREF
  LPARAM v72; // [rsp+68h] [rbp-41h]
  __int64 v73; // [rsp+70h] [rbp-39h]
  __int64 v74; // [rsp+78h] [rbp-31h] BYREF
  __int64 v75; // [rsp+80h] [rbp-29h] BYREF
  __int64 v76; // [rsp+88h] [rbp-21h] BYREF
  _DWORD *v77; // [rsp+98h] [rbp-11h] BYREF
  int pitem; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v80; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v81; // [rsp+B8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  pdpa = 0LL;
  v64 = 0LL;
  hdpa = 0LL;
  v2 = (int *)*((_QWORD *)this + 2);
  v3 = *((_QWORD *)this + 6);
  v70 = a2;
  v69 = this;
  v72 = v3;
  if ( v2 )
    v4 = *v2;
  else
    v4 = 0;
  if ( !(unsigned int)CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(
                        &pdpa,
                        (unsigned int)v4) )
  {
    v5 = 1470LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    AppInfoFromShortcuts = -2147024882;
    goto LABEL_148;
  }
  v71 = DSA_Create(4, v4);
  v7 = (int *)v71;
  if ( !v71 )
  {
    v5 = 1473LL;
    goto LABEL_6;
  }
  if ( (unsigned int)CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(
                       &v64,
                       (unsigned int)v4) )
  {
    if ( !(unsigned int)CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(
                          &hdpa,
                          (unsigned int)v4) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5CB,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x8007000ELL,
        bIgnoreCase);
      AppInfoFromShortcuts = -2147024882;
LABEL_142:
      if ( hdpa && !IsProcessShutdownInProgress() )
        CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&hdpa);
      goto LABEL_145;
    }
    v8 = pdpa;
    AppInfoFromShortcuts = 0;
    v9 = 0;
    if ( v4 > 0 )
    {
      v10 = v69;
      do
      {
        v11 = *((_QWORD *)v10 + 2);
        v77 = 0LL;
        if ( v11 && v9 >= 0 && v9 < *(_DWORD *)v11 )
          v77 = (_DWORD *)(*(_QWORD *)(v11 + 8) + (unsigned int)(v9 * *(_DWORD *)(v11 + 20)));
        if ( !v8 )
          goto LABEL_28;
        v12 = *(_DWORD *)v8;
        v13 = 0x7FFFFFFF;
        if ( *(_DWORD *)v8 != 0x7FFFFFFF )
          v13 = *(_DWORD *)v8;
        v14 = v12 + 1;
        if ( v12 + 1 < v12 || *((int *)v8 + 6) < 0 || v14 > *((_DWORD *)v8 + 6) && !DPA_Grow(v8, v14) )
          goto LABEL_28;
        if ( v13 < *(_DWORD *)v8 )
          memmove(
            (void *)(*((_QWORD *)v8 + 1) + 8LL * (v13 + 1)),
            (const void *)(*((_QWORD *)v8 + 1) + 8LL * v13),
            8LL * (*(_DWORD *)v8 - v13));
        *(_QWORD *)(*((_QWORD *)v8 + 1) + 8LL * v13) = v77;
        ++*(_DWORD *)v8;
        if ( v13 == -1 )
LABEL_28:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5D5,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)0x8007000ELL,
            bIgnoreCase);
        v3 = v72;
        if ( *v77 != -1 )
        {
          v15 = v72 + (unsigned int)*v77;
          if ( v15 )
          {
            if ( (*(_DWORD *)(v15 + 76) & 0x40000) != 0 )
              CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(&hdpa, v77);
          }
        }
        ++v9;
      }
      while ( v9 < v4 );
      v7 = (int *)v71;
      AppInfoFromShortcuts = 0;
    }
    if ( v8 )
    {
      DPA_Sort(v8, (PFNDACOMPARE)CAppResolverCacheBuilder::s_SortByAppIDCallback, v3);
      LODWORD(v16) = *(_DWORD *)v8;
    }
    else
    {
      LODWORD(v16) = 0;
    }
    v17 = v64;
    v18 = 0;
    v16 = (int)v16;
    v67 = 0;
    v73 = v16;
    v19 = 1;
    Status = 1;
    v20 = 1LL;
    if ( (int)v16 < 1LL )
    {
LABEL_79:
      if ( AppInfoFromShortcuts >= 0 )
      {
        v35 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v69 + 5) + 32LL))(
                *((_QWORD *)v69 + 5),
                (__int64)v70 + 16);
        AppInfoFromShortcuts = v35;
        if ( v35 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x601,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v35,
            bIgnoreCase);
        if ( AppInfoFromShortcuts >= 0 )
        {
          v36 = *v7;
          v37 = (unsigned int)*v7;
          LODWORD(v77) = -1;
          v38 = 4 * v37;
          if ( !is_mul_ok(v37, 4uLL) )
            v38 = -1LL;
          if ( v38 >> 2 > 0xFFFFFFFF )
          {
            HIDWORD(v77) = -1;
            v39 = 0LL;
          }
          else
          {
            HIDWORD(v77) = v38 >> 2;
            v39 = (PiiSafeKnownFolder *)OFFSET<OFFSET<CCacheDir>>::NewImpl(v38, *((_QWORD *)v69 + 5), &v77);
          }
          if ( v39 )
          {
            `vector constructor iterator'(
              v39,
              4LL,
              v37,
              (void (__fastcall *)(PiiSafeKnownFolder *))OFFSET<CCacheRoot>::OFFSET<CCacheRoot>);
            AppInfoFromShortcuts = 0;
            v40 = 0;
            v41 = 0LL;
            if ( (int)v36 > 0 )
            {
              do
              {
                v42 = 0LL;
                if ( v40 >= 0 && v40 < *v7 )
                  v42 = (_DWORD *)(*((_QWORD *)v7 + 1) + (unsigned int)(v40 * v7[5]));
                ++v40;
                *((_DWORD *)v39 + v41++) = *v42;
              }
              while ( v41 < v36 );
            }
            v43 = v70;
            *(_QWORD *)((char *)v70 + 36) = v77;
            goto LABEL_97;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x60A,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)0x8007000ELL,
            bIgnoreCase);
          AppInfoFromShortcuts = -2147024882;
        }
      }
    }
    else
    {
      v21 = 0LL;
      while ( AppInfoFromShortcuts >= 0 )
      {
        if ( v20 == v16 )
          goto LABEL_65;
        if ( v8 && v20 >= 0 && v20 < *(int *)v8 )
        {
          _mm_lfence();
          v8 = pdpa;
          v17 = v64;
          v22 = *(_DWORD **)(*((_QWORD *)pdpa + 1) + 8 * v20);
        }
        else
        {
          v22 = 0LL;
        }
        if ( v8 && v21 >= 0 && v21 < *(int *)v8 )
        {
          _mm_lfence();
          v8 = pdpa;
          v17 = v64;
          v23 = *(unsigned int **)(*((_QWORD *)pdpa + 1) + 8 * v21);
        }
        else
        {
          v23 = 0LL;
        }
        v24 = *v23;
        v25 = (_DWORD)v24 == -1 ? 0LL : v72 + v24;
        v26 = *v22 == -1 ? 0LL : v72 + (unsigned int)*v22;
        v27 = *(_DWORD *)(v26 + 44) == -1 ? 0LL : (const WCHAR *)(v72 + *(unsigned int *)(v26 + 44));
        v28 = *(unsigned int *)(v25 + 44);
        v29 = (_DWORD)v28 == -1 ? 0LL : (const WCHAR *)(v72 + v28);
        v30 = CompareStringOrdinal(v29, -1, v27, -1, 1);
        v19 = Status;
        v18 = v67;
        if ( v30 != 2 )
        {
LABEL_65:
          v71 = 0LL;
          pitem = -1;
          AppInfoFromShortcuts = CAppResolverCacheBuilder::_CreateAppInfoFromShortcuts(
                                   (_DWORD)v69,
                                   (unsigned int)&pdpa,
                                   v18,
                                   v19 - 1,
                                   (__int64)&pitem,
                                   (__int64)&v71);
          if ( AppInfoFromShortcuts >= 0 )
          {
            DSA_InsertItem((HDSA)v7, 0x7FFFFFFF, &pitem);
            v31 = v71;
            if ( v71 )
            {
              if ( v17 )
              {
                v32 = *(_DWORD *)v17;
                v33 = 0x7FFFFFFF;
                if ( *(_DWORD *)v17 != 0x7FFFFFFF )
                  v33 = *(_DWORD *)v17;
                v34 = v32 + 1;
                if ( v32 + 1 >= v32 && *((int *)v17 + 6) >= 0 && (v34 <= *((_DWORD *)v17 + 6) || DPA_Grow(v17, v34)) )
                {
                  if ( v33 < *(_DWORD *)v17 )
                    memmove(
                      (void *)(*((_QWORD *)v17 + 1) + 8LL * (v33 + 1)),
                      (const void *)(*((_QWORD *)v17 + 1) + 8LL * v33),
                      8LL * (*(_DWORD *)v17 - v33));
                  *(_QWORD *)(*((_QWORD *)v17 + 1) + 8LL * v33) = v31;
                  ++*(_DWORD *)v17;
                }
              }
            }
          }
          v19 = Status;
          v21 = v20;
          v8 = pdpa;
          v18 = Status;
          v67 = Status;
        }
        v16 = v73;
        ++v19;
        ++v20;
        Status = v19;
        if ( v20 > v73 )
          goto LABEL_79;
      }
    }
    v43 = v70;
LABEL_97:
    DSA_DeleteAllItems((HDSA)v7);
    DSA_Destroy((HDSA)v7);
    if ( AppInfoFromShortcuts < 0 )
    {
      v45 = v69;
    }
    else
    {
      if ( v8 )
        v44 = *(_DWORD *)v8;
      else
        v44 = 0;
      v45 = v69;
      v81 = 0xFFFFFFFFLL;
      v46 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(*((_QWORD *)v69 + 5), v44, &v81, &v74);
      AppInfoFromShortcuts = v46;
      if ( v46 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x61E,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v46,
          bIgnoreCase);
      if ( AppInfoFromShortcuts >= 0 )
      {
        v47 = 0LL;
        if ( v44 > 0 )
        {
          do
          {
            if ( v8 && v47 >= 0 && v47 < *(int *)v8 )
            {
              _mm_lfence();
              v8 = pdpa;
              v48 = *(_DWORD **)(*((_QWORD *)pdpa + 1) + 8 * v47);
            }
            else
            {
              v48 = 0LL;
            }
            *(_DWORD *)(v74 + 4 * v47++) = *v48;
          }
          while ( v47 < v44 );
          v17 = v64;
        }
        *(_QWORD *)((char *)v43 + 44) = v81;
      }
    }
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&pdpa);
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&pdpa);
    if ( AppInfoFromShortcuts >= 0 )
    {
      if ( v17 )
        v49 = *(_DWORD *)v17;
      else
        v49 = 0;
      v50 = *((_QWORD *)v45 + 5);
      v80 = 0xFFFFFFFFLL;
      v51 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v50, v49, &v80, &v75);
      AppInfoFromShortcuts = v51;
      if ( v51 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x632,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v51,
          bIgnoreCase);
      if ( AppInfoFromShortcuts >= 0 )
      {
        for ( i = 0LL; i < v49; *(_DWORD *)(v75 + 4 * i++) = *v53 )
        {
          if ( v17 && i >= 0 && i < *(int *)v17 )
          {
            _mm_lfence();
            v17 = v64;
            v53 = *(_DWORD **)(*((_QWORD *)v64 + 1) + 8 * i);
          }
          else
          {
            v53 = 0LL;
          }
        }
        *(_QWORD *)((char *)v43 + 68) = v80;
      }
    }
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&v64);
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&v64);
    if ( AppInfoFromShortcuts >= 0 )
    {
      v54 = hdpa;
      if ( hdpa )
        v55 = *(_DWORD *)hdpa;
      else
        v55 = 0;
      v56 = *((_QWORD *)v45 + 5);
      v79 = 0xFFFFFFFFLL;
      v57 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v56, v55, &v79, &v76);
      AppInfoFromShortcuts = v57;
      if ( v57 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x646,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v57,
          bIgnoreCase);
      if ( AppInfoFromShortcuts >= 0 )
      {
        v58 = 0;
        v59 = 0LL;
        if ( v55 > 0 )
        {
          v60 = v76;
          do
          {
            Ptr = DPA_GetPtr(v54, v58++);
            *(_DWORD *)(v60 + 4 * v59++) = *Ptr;
          }
          while ( v59 < v55 );
        }
        *(_QWORD *)((char *)v43 + 76) = v79;
      }
    }
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&hdpa);
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&hdpa);
    goto LABEL_142;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x5C6,
    (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
    (const char *)0x8007000ELL,
    bIgnoreCase);
  AppInfoFromShortcuts = -2147024882;
LABEL_145:
  if ( v64 && !IsProcessShutdownInProgress() )
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&v64);
LABEL_148:
  if ( pdpa && !IsProcessShutdownInProgress() )
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&pdpa);
  return (unsigned int)AppInfoFromShortcuts;
}
