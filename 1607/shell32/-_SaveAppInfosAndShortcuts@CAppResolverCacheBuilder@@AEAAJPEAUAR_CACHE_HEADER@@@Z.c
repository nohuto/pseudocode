/*
 * XREFs of ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z @ 0x1800DF30C
 * Callers:
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x1800DF010 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x180052F18 (--$SharedMemAllocArray@U-$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_AR.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_Sort @ 0x180085040 (DPA_Sort.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 *     ?Create@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHH@Z @ 0x18010B858 (-Create@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCacheS.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18010B888 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLI.c)
 *     ?DeleteAllPtrs@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18010B8B8 (-DeleteAllPtrs@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@V.c)
 *     ?Destroy@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18010B8D8 (-Destroy@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCache.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_SaveAppInfosAndShortcuts(
        CAppResolverCacheBuilder *this,
        struct AR_CACHE_HEADER *a2)
{
  int *v2; // rax
  int v3; // r12d
  int v4; // edi
  struct _DSA *v5; // rsi
  struct _DPA *v6; // rbx
  int v7; // r14d
  CAppResolverCacheBuilder *v8; // rsi
  LPARAM v9; // r14
  __int64 v10; // rcx
  _DWORD *v11; // r13
  LPARAM v12; // rax
  LPARAM v13; // rdi
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // r13d
  __int64 v18; // rcx
  _DWORD *v19; // rdx
  unsigned int *v20; // rcx
  __int64 v21; // rax
  LPARAM v22; // rcx
  LPARAM v23; // rax
  const WCHAR *v24; // r8
  __int64 v25; // rax
  const WCHAR *v26; // rcx
  CAppResolverCacheBuilder *v27; // r14
  __int64 v28; // rdi
  __int64 v29; // r10
  __int64 v30; // r8
  __int64 v31; // r13
  _DWORD *v32; // r14
  __int64 v33; // rcx
  unsigned __int64 v34; // rdi
  int v35; // eax
  int v36; // eax
  _DWORD *v37; // rdi
  __int64 v38; // r9
  __int64 v39; // rdi
  _DWORD *v40; // rdx
  _DWORD *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  void *v44; // r13
  _DWORD *v45; // rdx
  int v46; // ecx
  __int64 v47; // r11
  int v48; // eax
  int v49; // r14d
  int v50; // edi
  __int64 v51; // r9
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  int v56; // r8d
  CAppResolverCacheBuilder *v57; // r13
  int v58; // eax
  __int64 v59; // r12
  unsigned __int64 v60; // r13
  unsigned __int64 v61; // r14
  NULLABLESTRING *v62; // rdi
  int v63; // ecx
  __int64 i; // rdx
  _DWORD *v65; // rax
  struct AR_CACHE_HEADER *v66; // r15
  signed int v67; // edi
  __int64 v68; // rcx
  int v69; // eax
  __int64 j; // rdx
  _DWORD *v71; // rcx
  signed int v72; // edi
  __int64 v73; // rcx
  int v74; // eax
  __int64 k; // rdx
  _DWORD *v76; // rax
  struct _DPA *v77; // rdi
  signed int v78; // esi
  __int64 v79; // rcx
  int v80; // eax
  int v81; // r15d
  __int64 v82; // rbx
  NULLABLESTRING *v83; // r12
  _DWORD *Ptr; // rax
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rdx
  int v89; // [rsp+30h] [rbp-D0h]
  HDPA hdpa; // [rsp+38h] [rbp-C8h] BYREF
  HDPA v91; // [rsp+40h] [rbp-C0h] BYREF
  CAppResolverCacheBuilder *v92; // [rsp+48h] [rbp-B8h]
  struct AR_CACHE_HEADER *v93; // [rsp+50h] [rbp-B0h]
  HDPA v94; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v95; // [rsp+60h] [rbp-A0h]
  __int64 v96; // [rsp+68h] [rbp-98h]
  LPARAM lParam; // [rsp+70h] [rbp-90h]
  __int64 v98; // [rsp+78h] [rbp-88h]
  __int64 v99; // [rsp+80h] [rbp-80h]
  __int64 v100; // [rsp+88h] [rbp-78h]
  HDSA v101; // [rsp+90h] [rbp-70h]
  void *v102; // [rsp+98h] [rbp-68h]
  void *p; // [rsp+A0h] [rbp-60h]
  __int64 v104; // [rsp+A8h] [rbp-58h]
  NULLABLESTRING *v105; // [rsp+B0h] [rbp-50h] BYREF
  NULLABLESTRING *v106; // [rsp+B8h] [rbp-48h] BYREF
  NULLABLESTRING *v107; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v108; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v109; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v110; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int pitem; // [rsp+E0h] [rbp-20h] BYREF
  int v112; // [rsp+E4h] [rbp-1Ch] BYREF
  __int64 v113; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v114; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v115; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v116; // [rsp+100h] [rbp+0h] BYREF
  __int64 v117; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v2 = (int *)*((_QWORD *)this + 2);
  v3 = 0;
  v92 = this;
  lParam = *((_QWORD *)this + 6);
  v93 = a2;
  hdpa = 0LL;
  v91 = 0LL;
  v94 = 0LL;
  if ( v2 )
    v4 = *v2;
  else
    v4 = 0;
  if ( !(unsigned int)CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(
                        &hdpa,
                        (unsigned int)v4) )
  {
    v87 = 1339LL;
LABEL_175:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v87,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL);
    v7 = -2147024882;
    goto LABEL_161;
  }
  v101 = DSA_Create(4, v4);
  v5 = v101;
  if ( !v101 )
  {
    v87 = 1342LL;
    goto LABEL_175;
  }
  if ( (unsigned int)CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(
                       &v91,
                       (unsigned int)v4) )
  {
    if ( !(unsigned int)CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(
                          &v94,
                          (unsigned int)v4) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x548,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x8007000ELL);
      v7 = -2147024882;
LABEL_157:
      if ( v94 )
        CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&v94);
      goto LABEL_159;
    }
    v6 = hdpa;
    v7 = 0;
    if ( v4 > 0 )
    {
      v8 = v92;
      v9 = lParam;
      do
      {
        v10 = *((_QWORD *)v8 + 2);
        v11 = 0LL;
        if ( v10 && v3 >= 0 && v3 < *(_DWORD *)v10 )
          v11 = (_DWORD *)(*(_QWORD *)(v10 + 8) + (unsigned int)(v3 * *(_DWORD *)(v10 + 20)));
        if ( DPA_InsertPtr(v6, 0x7FFFFFFF, v11) == -1 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x552,
            (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)0x8007000ELL);
        if ( *v11 != -1 )
        {
          v12 = v9 + (unsigned int)*v11;
          if ( v12 )
          {
            if ( (*(_DWORD *)(v12 + 76) & 0x40000) != 0 )
              CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(&v94, v11);
          }
        }
        ++v3;
      }
      while ( v3 < v4 );
      v5 = v101;
      v7 = 0;
    }
    v13 = lParam;
    v14 = 0LL;
    if ( v6 )
    {
      DPA_Sort(v6, (PFNDACOMPARE)CAppResolverCacheBuilder::s_SortByAppIDCallback, lParam);
      LODWORD(v15) = *(_DWORD *)v6;
    }
    else
    {
      LODWORD(v15) = 0;
    }
    v16 = 1LL;
    v15 = (int)v15;
    v89 = 1;
    v17 = 0;
    v100 = 1LL;
    v104 = v15;
    if ( (int)v15 >= 1LL )
    {
      v18 = 0LL;
      v99 = 0LL;
      do
      {
        if ( v7 < 0 )
          goto LABEL_200;
        if ( v16 != v15 )
        {
          if ( v6 && v16 >= 0 && v16 < *(int *)v6 )
          {
            _mm_lfence();
            v6 = hdpa;
            v19 = *(_DWORD **)(*((_QWORD *)hdpa + 1) + 8 * v16);
          }
          else
          {
            v19 = 0LL;
          }
          if ( v6 && v18 >= 0 && v18 < *(int *)v6 )
          {
            _mm_lfence();
            v6 = hdpa;
            v20 = *(unsigned int **)(*((_QWORD *)hdpa + 1) + 8 * v18);
          }
          else
          {
            v20 = 0LL;
          }
          v21 = *v20;
          v22 = 0LL;
          if ( (_DWORD)v21 != -1 )
            v22 = v13 + v21;
          if ( *v19 == -1 )
            v23 = 0LL;
          else
            v23 = v13 + (unsigned int)*v19;
          if ( *(_DWORD *)(v23 + 44) == -1 )
            v24 = 0LL;
          else
            v24 = (const WCHAR *)(v13 + *(unsigned int *)(v23 + 44));
          v25 = *(unsigned int *)(v22 + 44);
          v26 = 0LL;
          if ( (_DWORD)v25 != -1 )
            v26 = (const WCHAR *)(v13 + v25);
          if ( CompareStringOrdinal(v26, -1, v24, -1, 1) == 2 )
          {
            v18 = v99;
            v55 = v100;
            v56 = v89;
            goto LABEL_98;
          }
        }
        v27 = v92;
        pitem = -1;
        v102 = 0LL;
        v28 = *((_QWORD *)v92 + 5);
        p = 0LL;
        v98 = *((_QWORD *)v92 + 6);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 40LL))(v28, &v108) >= 0
          && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v28 + 24LL))(v28, 28LL, &pitem) >= 0
          && pitem != -1 )
        {
          v14 = v108 + pitem;
          if ( v14 )
          {
            *(_DWORD *)(v14 + 8) = -1;
            v29 = 0LL;
            *(_DWORD *)(v14 + 12) = 0;
            *(_QWORD *)(v14 + 16) = -1LL;
            *(_DWORD *)(v14 + 24) = -1;
            *(_DWORD *)v14 = 11316234;
            goto LABEL_49;
          }
          v14 = 0LL;
        }
        v29 = 0LL;
LABEL_49:
        v96 = v14;
        if ( v14 )
        {
          v30 = (unsigned int)(v89 - v17);
          LODWORD(v113) = -1;
          v31 = *((_QWORD *)v27 + 5);
          v32 = 0LL;
          v33 = (unsigned int)v30;
          LODWORD(v95) = v30;
          v34 = 4LL * (unsigned int)v30;
          v96 = (unsigned int)v30;
          if ( !is_mul_ok((unsigned int)v30, 4uLL) )
            v34 = -1LL;
          if ( v34 >> 2 > 0xFFFFFFFF )
          {
            HIDWORD(v113) = -1;
          }
          else
          {
            HIDWORD(v113) = v34 >> 2;
            if ( v34 <= 0xFFFFFFFF )
            {
              v35 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 40LL))(v31, &v109);
              v29 = 0LL;
              if ( v35 < 0 )
              {
                v33 = v96;
                v30 = (unsigned int)v95;
              }
              else
              {
                v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v31 + 24LL))(
                        v31,
                        (unsigned int)v34,
                        &v113);
                v33 = v96;
                v29 = 0LL;
                v30 = (unsigned int)v95;
                if ( v36 >= 0 )
                {
                  if ( (_DWORD)v113 == -1 )
                    v32 = 0LL;
                  else
                    v32 = (_DWORD *)(v109 + (unsigned int)v113);
                }
              }
            }
          }
          if ( v32 )
          {
            if ( v33 )
            {
              v37 = v32;
              while ( v33 )
              {
                *v37++ = -1;
                --v33;
              }
            }
          }
          else
          {
            v32 = 0LL;
          }
          v95 = v32;
          if ( v32 )
          {
            v38 = v98;
            v39 = (int)v30;
            if ( (int)v30 <= 0 )
            {
              v44 = v102;
            }
            else
            {
              v30 = v99;
              v40 = v32;
              do
              {
                if ( v6 && v30 >= 0 && v30 < *(int *)v6 )
                {
                  _mm_lfence();
                  v6 = hdpa;
                  v41 = *(_DWORD **)(*((_QWORD *)hdpa + 1) + 8 * v30);
                }
                else
                {
                  v41 = 0LL;
                }
                *v40 = *v41;
                v42 = (unsigned int)*v41;
                v43 = 0LL;
                if ( (_DWORD)v42 != -1 )
                  v43 = v38 + v42;
                ++v30;
                ++v40;
                *(_DWORD *)(v43 + 16) = pitem;
                --v39;
              }
              while ( v39 );
              v44 = p;
            }
            *(_QWORD *)(v14 + 8) = v113;
            if ( *v32 == -1 )
              v45 = 0LL;
            else
              v45 = (_DWORD *)(v38 + (unsigned int)*v32);
            v46 = v45[11];
            v47 = 0LL;
            v48 = v45[12];
            v49 = 0;
            v50 = 0;
            *(_DWORD *)(v14 + 16) = v45[13];
            *(_DWORD *)(v14 + 20) = v48;
            *(_DWORD *)(v14 + 24) = v46;
            if ( *(int *)(v14 + 12) > 0 )
            {
              v51 = 0LL;
              do
              {
                if ( v50 >= 0 && v50 < *(_DWORD *)(v14 + 12) )
                {
                  v52 = *(_DWORD *)(v14 + 8) == -1 ? 0LL : v98 + *(unsigned int *)(v14 + 8);
                  v53 = *(_DWORD *)(v51 + v52) == -1 ? 0LL : v98 + *(unsigned int *)(v51 + v52);
                  v30 = v29 + v52;
                  if ( v53 )
                  {
                    if ( (*(_BYTE *)(v53 + 76) & 0x20) != 0 )
                    {
                      if ( *(_DWORD *)(v53 + 56) == -1 || (v86 = v98 + *(unsigned int *)(v53 + 56)) == 0 )
                      {
                        LODWORD(v54) = 0;
                      }
                      else
                      {
                        v54 = -1LL;
                        do
                          ++v54;
                        while ( *(_WORD *)(v86 + 2 * v54) );
                      }
                      if ( !v47 || (int)v54 < v49 )
                      {
                        v47 = v53;
                        v49 = v54;
                        v44 = (void *)v30;
                      }
                    }
                  }
                }
                ++v50;
                v29 += 4LL;
                v51 += 4LL;
              }
              while ( v50 < *(_DWORD *)(v14 + 12) );
              v6 = hdpa;
              v5 = v101;
            }
            v7 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)v92 + 5) + 32LL))(
                   *((_QWORD *)v92 + 5),
                   &v112,
                   v30);
            if ( v7 >= 0 )
              *(_DWORD *)(v14 + 4) = v112;
            v14 = 0LL;
            if ( v7 >= 0 )
            {
              DSA_InsertItem(v5, 0x7FFFFFFF, &pitem);
              if ( v44 )
                DPA_InsertPtr(v91, 0x7FFFFFFF, v44);
            }
            goto LABEL_97;
          }
          v88 = 1285LL;
        }
        else
        {
          v88 = 1279LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v88,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL);
        v14 = 0LL;
        v7 = -2147024882;
LABEL_97:
        v55 = v100;
        v56 = v89;
        v18 = v100;
        v99 = v100;
        v17 = v89;
LABEL_98:
        v15 = v104;
        v13 = lParam;
        v16 = v55 + 1;
        v89 = v56 + 1;
        v100 = v16;
      }
      while ( v16 <= v104 );
    }
    v57 = v92;
    if ( v7 >= 0 )
    {
      v58 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v92 + 5) + 32LL))(
              *((_QWORD *)v92 + 5),
              (__int64)v93 + 16);
      v7 = v58;
      if ( v58 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x57E,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v58);
      if ( v7 >= 0 )
      {
        v59 = *((_QWORD *)v57 + 5);
        v60 = *(unsigned int *)v5;
        LODWORD(v114) = -1;
        v61 = 4 * v60;
        if ( !is_mul_ok(v60, 4uLL) )
          v61 = -1LL;
        if ( v61 >> 2 > 0xFFFFFFFF )
        {
          HIDWORD(v114) = -1;
          v62 = 0LL;
        }
        else
        {
          HIDWORD(v114) = v61 >> 2;
          v62 = 0LL;
          if ( v61 <= 0xFFFFFFFF
            && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v59 + 40LL))(v59, &v110) >= 0
            && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v59 + 24LL))(
                 v59,
                 (unsigned int)v61,
                 &v114) >= 0
            && (_DWORD)v114 != -1 )
          {
            v62 = (NULLABLESTRING *)(v110 + (unsigned int)v114);
          }
        }
        if ( v62 )
          `vector constructor iterator'(
            v62,
            4LL,
            v60,
            (void (__fastcall *)(NULLABLESTRING *))OFFSET<CCacheRoot>::OFFSET<CCacheRoot>);
        else
          v62 = 0LL;
        if ( v62 )
        {
          v7 = 0;
          v63 = 0;
          for ( i = 0LL; i < (int)v60; *((_DWORD *)v62 + i++) = *v65 )
          {
            v65 = 0LL;
            if ( v63 >= 0 && v63 < *(_DWORD *)v5 )
              v65 = (_DWORD *)(*((_QWORD *)v5 + 1) + (unsigned int)(v63 * *((_DWORD *)v5 + 5)));
            ++v63;
          }
          v66 = v93;
          v57 = v92;
          *(_QWORD *)((char *)v93 + 36) = v114;
          goto LABEL_120;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x587,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL);
        v7 = -2147024882;
LABEL_200:
        v57 = v92;
      }
    }
    v66 = v93;
LABEL_120:
    DSA_DeleteAllItems(v5);
    DSA_Destroy(v5);
    if ( v7 >= 0 )
    {
      if ( v6 )
        v67 = *(_DWORD *)v6;
      else
        v67 = 0;
      v68 = *((_QWORD *)v57 + 5);
      v115 = 0xFFFFFFFFLL;
      v69 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v68, v67, (__int64)&v115, &v105);
      v7 = v69;
      if ( v69 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x59B,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v69);
      if ( v7 >= 0 )
      {
        for ( j = 0LL; j < v67; *((_DWORD *)v105 + j++) = *v71 )
        {
          if ( v6 && j >= 0 && j < *(int *)v6 )
          {
            _mm_lfence();
            v6 = hdpa;
            v71 = *(_DWORD **)(*((_QWORD *)hdpa + 1) + 8 * j);
          }
          else
          {
            v71 = 0LL;
          }
        }
        *(_QWORD *)((char *)v66 + 44) = v115;
      }
    }
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&hdpa);
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&hdpa);
    if ( v7 >= 0 )
    {
      if ( v91 )
        v72 = *(_DWORD *)v91;
      else
        v72 = 0;
      v73 = *((_QWORD *)v57 + 5);
      v116 = 0xFFFFFFFFLL;
      v74 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v73, v72, (__int64)&v116, &v106);
      v7 = v74;
      if ( v74 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5AF,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v74);
      if ( v7 >= 0 )
      {
        for ( k = 0LL; k < v72; *((_DWORD *)v106 + k++) = *v76 )
        {
          if ( v91 && k >= 0 && k < *(int *)v91 )
          {
            _mm_lfence();
            v76 = *(_DWORD **)(*((_QWORD *)v91 + 1) + 8 * k);
          }
          else
          {
            v76 = 0LL;
          }
        }
        *(_QWORD *)((char *)v66 + 68) = v116;
      }
    }
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&v91);
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&v91);
    if ( v7 >= 0 )
    {
      v77 = v94;
      if ( v94 )
        v78 = *(_DWORD *)v94;
      else
        v78 = 0;
      v79 = *((_QWORD *)v57 + 5);
      v117 = 0xFFFFFFFFLL;
      v80 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v79, v78, (__int64)&v117, &v107);
      v7 = v80;
      if ( v80 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5C3,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v80);
      if ( v7 >= 0 )
      {
        v81 = 0;
        v82 = 0LL;
        if ( v78 > 0 )
        {
          v83 = v107;
          do
          {
            Ptr = DPA_GetPtr(v77, v81++);
            *((_DWORD *)v83 + v82++) = *Ptr;
          }
          while ( v82 < v78 );
        }
        *(_QWORD *)((char *)v93 + 76) = v117;
      }
    }
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&v94);
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&v94);
    goto LABEL_157;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x543,
    (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
    (const char *)0x8007000ELL);
  v7 = -2147024882;
LABEL_159:
  if ( v91 )
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&v91);
LABEL_161:
  if ( hdpa )
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&hdpa);
  return (unsigned int)v7;
}
