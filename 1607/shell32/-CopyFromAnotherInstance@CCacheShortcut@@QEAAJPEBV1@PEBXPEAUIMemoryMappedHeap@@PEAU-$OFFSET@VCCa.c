/*
 * XREFs of ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x1800DE110
 * Callers:
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x1800DFF98 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180182DDC (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x180074568 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 *     ?CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z @ 0x1800DEAD4 (-CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180106FAC (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCacheShortcut::CopyFromAnotherInstance(
        __int64 a1,
        __int64 a2,
        char *a3,
        struct IMemoryMappedHeap *a4,
        _DWORD *a5)
{
  __int64 v5; // r14
  const struct CCacheTile *v6; // r15
  __int64 v10; // rax
  char *v11; // rbx
  int v12; // ebp
  unsigned __int16 *v13; // rdx
  unsigned int v14; // edi
  unsigned __int16 v15; // cx
  unsigned int v16; // eax
  void *v17; // rcx
  __int64 v18; // rax
  char *v19; // rdi
  _DWORD *v20; // rsi
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r14
  char *v23; // r9
  unsigned __int64 v24; // rcx
  signed __int64 v25; // rdi
  _WORD *v26; // rdx
  int v27; // r10d
  __int64 v28; // r8
  __int16 v29; // ax
  unsigned __int64 v30; // r14
  int v31; // eax
  char *v32; // rdi
  _DWORD *v33; // rsi
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // r14
  char *v36; // r9
  unsigned __int64 v37; // rcx
  signed __int64 v38; // rdi
  _WORD *v39; // rdx
  int v40; // r10d
  __int64 v41; // r8
  __int16 v42; // ax
  unsigned __int64 v43; // r14
  int v44; // eax
  char *v45; // rdi
  _DWORD *v46; // rsi
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // r14
  char *v49; // r9
  unsigned __int64 v50; // rax
  signed __int64 v51; // rdi
  _WORD *v52; // rdx
  int v53; // r10d
  __int64 v54; // r8
  __int16 v55; // cx
  unsigned __int64 v56; // r14
  __int64 v57; // rax
  __int64 v58; // rax
  char *v59; // rdi
  _DWORD *v60; // rsi
  unsigned __int64 v61; // rbx
  unsigned __int64 v62; // r14
  char *v63; // r9
  unsigned __int64 v64; // rcx
  signed __int64 v65; // rdi
  _WORD *v66; // rdx
  int v67; // r10d
  __int64 v68; // r8
  __int16 v69; // ax
  unsigned __int64 v70; // r14
  __int64 v71; // rax
  char *v72; // rcx
  unsigned __int64 v73; // rbx
  __int64 v74; // rax
  __int64 v75; // rax
  char *v76; // rdi
  _DWORD *v77; // rsi
  unsigned __int64 v78; // r14
  char *v79; // r9
  unsigned __int64 v80; // rcx
  signed __int64 v81; // rdi
  _WORD *v82; // rdx
  int v83; // r10d
  __int64 v84; // r8
  __int16 v85; // ax
  unsigned __int64 v86; // r14
  __int64 v87; // rax
  unsigned __int64 v88; // rdi
  __int64 v89; // rax
  __int64 v90; // rax
  int v91; // eax
  __int64 v92; // rax
  CCacheTile *v93; // rax
  __int64 v94; // rcx
  int v95; // eax
  const unsigned __int16 *v97; // rdx
  unsigned __int64 v98; // r8
  int v99; // eax
  const unsigned __int16 *v100; // rdx
  unsigned __int64 v101; // r8
  int v102; // eax
  const unsigned __int16 *v103; // rdx
  unsigned __int64 v104; // r8
  int v105; // eax
  const unsigned __int16 *v106; // rdx
  unsigned __int64 v107; // r8
  int v108; // eax
  const unsigned __int16 *v109; // rdx
  unsigned __int64 v110; // r8
  int v111; // eax
  const unsigned __int16 *v112; // rdx
  int v113; // eax
  __int64 v114; // r9
  __int64 v115; // rdx
  unsigned __int16 **v116; // [rsp+20h] [rbp-88h]
  __int64 v119; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v120; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v5 = a1;
  v6 = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 8) = *a5;
  v10 = *(unsigned int *)(a2 + 12);
  if ( (_DWORD)v10 == -1 )
    v11 = 0LL;
  else
    v11 = &a3[v10];
  *(_DWORD *)(a1 + 12) = -1;
  v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v119);
  if ( v12 < 0 )
    goto LABEL_180;
  v13 = (unsigned __int16 *)v11;
  v14 = 0;
  if ( v11 )
  {
    v14 = 2;
    do
    {
      v15 = *v13;
      if ( !*v13 )
        break;
      v14 += v15;
      v13 = (unsigned __int16 *)((char *)v13 + v15);
    }
    while ( v13 );
  }
  v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, unsigned int *))(*(_QWORD *)a4 + 24LL))(
          a4,
          v14,
          &v120);
  if ( v12 < 0 )
  {
LABEL_180:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE9,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v12);
  }
  else
  {
    v16 = v120;
    *(_DWORD *)(v5 + 12) = v120;
    if ( v16 == -1 )
      v17 = 0LL;
    else
      v17 = (void *)(v119 + v16);
    memcpy_s(v17, v14, v11, v14);
  }
  if ( v12 >= 0 )
  {
    v18 = *(unsigned int *)(a2 + 44);
    if ( (_DWORD)v18 == -1 )
      v19 = 0LL;
    else
      v19 = &a3[v18];
    v20 = (_DWORD *)(v5 + 44);
    v12 = 0;
    if ( !v19 )
      goto LABEL_36;
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)&v19[2 * v21] );
    v22 = v21 + 1;
    *v20 = -1;
    if ( v21 + 1 >= v21 && is_mul_ok(v22, 2uLL) && 2 * v22 <= 0xFFFFFFFF )
    {
      v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
              a4,
              (unsigned int)(2 * v22),
              v20);
      if ( v12 >= 0 )
      {
        (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v119);
        if ( *v20 == -1 )
        {
          v23 = 0LL;
        }
        else
        {
          v23 = (char *)(v119 + (unsigned int)*v20);
          if ( v23 )
          {
LABEL_23:
            if ( v22 <= 0x7FFFFFFF && v21 < 0x7FFFFFFF )
            {
              v24 = v21 + 1;
              v25 = v19 - v23;
              v26 = v23;
              v27 = 0;
              v28 = 0LL;
              while ( v24 != 1 )
              {
                v29 = *(_WORD *)((char *)v26 + v25);
                if ( !v29 )
                  break;
                *v26 = v29;
                ++v28;
                ++v26;
                if ( !--v24 )
                  goto LABEL_185;
              }
              if ( v24 )
                goto LABEL_31;
LABEL_185:
              --v26;
              v27 = -2147024774;
              --v28;
LABEL_31:
              v30 = v22 - v28;
              *v26 = 0;
              if ( v27 >= 0 && v30 > 1 && 2 * v30 > 2 )
                memset_0(&v23[2 * v28 + 2], 0, 2 * v30 - 2);
              goto LABEL_33;
            }
            if ( v21 == -1LL )
            {
LABEL_33:
              if ( v12 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xEC,
                  (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v12);
              v5 = a1;
LABEL_36:
              if ( v12 < 0 )
                return (unsigned int)v12;
              v31 = *(_DWORD *)(a2 + 52);
              if ( v31 == -1 )
                v32 = 0LL;
              else
                v32 = &a3[v31];
              v33 = (_DWORD *)(v5 + 52);
              v12 = 0;
              if ( !v32 )
              {
LABEL_61:
                if ( v12 < 0 )
                  return (unsigned int)v12;
                v44 = *(_DWORD *)(a2 + 48);
                if ( v44 == -1 )
                  v45 = 0LL;
                else
                  v45 = &a3[v44];
                v46 = (_DWORD *)(v5 + 48);
                v12 = 0;
                if ( !v45 )
                {
LABEL_86:
                  if ( v12 < 0 )
                    return (unsigned int)v12;
                  v57 = *(unsigned int *)(a2 + 56);
                  if ( (_DWORD)v57 != -1 )
                  {
                    v12 = 0;
                    v97 = (const unsigned __int16 *)&a3[v57];
                    if ( &a3[v57] )
                    {
                      v98 = -1LL;
                      do
                        ++v98;
                      while ( v97[v98] );
                      v99 = OWSTR::_AllocStringWorker(a4, v97, v98, (struct OWSTR *)(v5 + 56), v116);
                      v12 = v99;
                      if ( v99 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0xDC,
                          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v99);
                      if ( v12 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0xFB,
                          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v12);
                    }
                    if ( v12 < 0 )
                      return (unsigned int)v12;
                  }
                  v58 = *(unsigned int *)(a2 + 60);
                  if ( (_DWORD)v58 == -1 )
                    v59 = 0LL;
                  else
                    v59 = &a3[v58];
                  v60 = (_DWORD *)(v5 + 60);
                  v12 = 0;
                  if ( !v59 )
                  {
LABEL_112:
                    if ( v12 < 0 )
                      return (unsigned int)v12;
                    v71 = *(unsigned int *)(a2 + 64);
                    v72 = a3;
                    if ( (_DWORD)v71 == -1 )
                    {
                      v73 = -1LL;
                    }
                    else
                    {
                      v12 = 0;
                      v103 = (const unsigned __int16 *)&a3[v71];
                      if ( &a3[v71] )
                      {
                        v73 = -1LL;
                        v104 = -1LL;
                        do
                          ++v104;
                        while ( v103[v104] );
                        v105 = OWSTR::_AllocStringWorker(a4, v103, v104, (struct OWSTR *)(v5 + 64), v116);
                        v12 = v105;
                        if ( v105 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0xDC,
                            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v105);
                        if ( v12 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x105,
                            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v12);
                        v72 = a3;
                      }
                      else
                      {
                        v73 = -1LL;
                      }
                      if ( v12 < 0 )
                        return (unsigned int)v12;
                    }
                    v74 = *(unsigned int *)(a2 + 40);
                    if ( (_DWORD)v74 != -1 )
                    {
                      v12 = 0;
                      v100 = (const unsigned __int16 *)&v72[v74];
                      if ( &v72[v74] )
                      {
                        v101 = -1LL;
                        do
                          ++v101;
                        while ( v100[v101] );
                        v102 = OWSTR::_AllocStringWorker(a4, v100, v101, (struct OWSTR *)(v5 + 40), v116);
                        v12 = v102;
                        if ( v102 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0xDC,
                            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v102);
                        if ( v12 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x10A,
                            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v12);
                        v72 = a3;
                      }
                      if ( v12 < 0 )
                        return (unsigned int)v12;
                    }
                    v75 = *(unsigned int *)(a2 + 24);
                    if ( (_DWORD)v75 == -1 )
                      v76 = 0LL;
                    else
                      v76 = &v72[v75];
                    v77 = (_DWORD *)(v5 + 24);
                    v12 = 0;
                    if ( !v76 )
                    {
LABEL_141:
                      if ( v12 < 0 )
                        return (unsigned int)v12;
                      v87 = *(unsigned int *)(a2 + 28);
                      if ( (_DWORD)v87 == -1 )
                      {
                        v88 = -1LL;
                      }
                      else
                      {
                        v12 = 0;
                        v106 = (const unsigned __int16 *)&a3[v87];
                        if ( &a3[v87] )
                        {
                          v88 = -1LL;
                          v107 = -1LL;
                          do
                            ++v107;
                          while ( v106[v107] );
                          v108 = OWSTR::_AllocStringWorker(a4, v106, v107, (struct OWSTR *)(v5 + 28), v116);
                          v12 = v108;
                          if ( v108 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0xDC,
                              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v108);
                          if ( v12 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x114,
                              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v12);
                        }
                        else
                        {
                          v88 = -1LL;
                        }
                        if ( v12 < 0 )
                          return (unsigned int)v12;
                      }
                      v89 = *(unsigned int *)(a2 + 32);
                      if ( (_DWORD)v89 != -1 )
                      {
                        v12 = 0;
                        v109 = (const unsigned __int16 *)&a3[v89];
                        if ( &a3[v89] )
                        {
                          v110 = -1LL;
                          do
                            ++v110;
                          while ( v109[v110] );
                          v111 = OWSTR::_AllocStringWorker(a4, v109, v110, (struct OWSTR *)(v5 + 32), v116);
                          v12 = v111;
                          if ( v111 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0xDC,
                              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v111);
                          if ( v12 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x119,
                              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v12);
                        }
                        if ( v12 < 0 )
                          return (unsigned int)v12;
                      }
                      v90 = *(unsigned int *)(a2 + 36);
                      if ( (_DWORD)v90 != -1 )
                      {
                        v12 = 0;
                        v112 = (const unsigned __int16 *)&a3[v90];
                        if ( &a3[v90] )
                        {
                          do
                            ++v88;
                          while ( v112[v88] );
                          v113 = OWSTR::_AllocStringWorker(a4, v112, v88, (struct OWSTR *)(v5 + 36), v116);
                          v12 = v113;
                          if ( v113 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0xDC,
                              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v113);
                          if ( v12 >= 0 )
                            goto LABEL_146;
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x11E,
                            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v12);
                        }
                        if ( v12 < 0 )
                          return (unsigned int)v12;
                      }
LABEL_146:
                      v91 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, unsigned int *))(*(_QWORD *)a4 + 32LL))(
                              a4,
                              &v120);
                      v12 = v91;
                      if ( v91 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x123,
                          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v91);
                      else
                        *(_DWORD *)(v5 + 4) = v120;
                      if ( v12 < 0 )
                        return (unsigned int)v12;
                      v92 = *(unsigned int *)(a2 + 20);
                      if ( (_DWORD)v92 == -1 || !&a3[v92] )
                        return (unsigned int)v12;
                      v93 = (CCacheTile *)OFFSET<OFFSET<CCacheDir>>::NewImpl(0x28uLL, (__int64)a4, (_DWORD *)(v5 + 20));
                      if ( v93 )
                      {
                        *((_QWORD *)v93 + 1) = 0LL;
                        *((_QWORD *)v93 + 2) = -1LL;
                        *((_QWORD *)v93 + 3) = -1LL;
                        *((_QWORD *)v93 + 4) = -1LL;
                        *(_DWORD *)v93 = 11316231;
                        v94 = *(unsigned int *)(a2 + 20);
                        if ( (_DWORD)v94 != -1 )
                          v6 = (const struct CCacheTile *)&a3[v94];
                        v95 = CCacheTile::CopyFromAnotherInstance(v93, v6, a3, a4);
                        v12 = v95;
                        if ( v95 >= 0 )
                          return (unsigned int)v12;
                        v114 = (unsigned int)v95;
                        v115 = 300LL;
                      }
                      else
                      {
                        v12 = -2147024882;
                        v115 = 297LL;
                        v114 = 2147942414LL;
                      }
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)v115,
                        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)v114);
                      return (unsigned int)v12;
                    }
                    do
                      ++v73;
                    while ( *(_WORD *)&v76[2 * v73] );
                    v78 = v73 + 1;
                    *v77 = -1;
                    if ( v73 + 1 >= v73 && is_mul_ok(v78, 2uLL) && 2 * v78 <= 0xFFFFFFFF )
                    {
                      v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
                              a4,
                              (unsigned int)(2 * v78),
                              v77);
                      if ( v12 >= 0 )
                      {
                        (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(
                          a4,
                          &v119);
                        if ( *v77 == -1 )
                        {
                          v79 = 0LL;
                        }
                        else
                        {
                          v79 = (char *)(v119 + (unsigned int)*v77);
                          if ( v79 )
                          {
LABEL_126:
                            if ( v78 <= 0x7FFFFFFF && v73 < 0x7FFFFFFF )
                            {
                              v80 = v73 + 1;
                              v81 = v76 - v79;
                              v82 = v79;
                              v83 = 0;
                              v84 = 0LL;
                              while ( v80 != 1 )
                              {
                                v85 = *(_WORD *)((char *)v82 + v81);
                                if ( !v85 )
                                  break;
                                *v82 = v85;
                                ++v84;
                                ++v82;
                                if ( !--v80 )
                                  goto LABEL_237;
                              }
                              if ( v80 )
                                goto LABEL_136;
LABEL_237:
                              --v82;
                              v83 = -2147024774;
                              --v84;
LABEL_136:
                              v86 = v78 - v84;
                              *v82 = 0;
                              if ( v83 >= 0 && v86 > 1 && 2 * v86 > 2 )
                                memset_0(&v79[2 * v84 + 2], 0, 2 * v86 - 2);
                              goto LABEL_138;
                            }
                            if ( v73 == -1LL )
                            {
LABEL_138:
                              if ( v12 < 0 )
                                wil::details::in1diag3::_Log_Hr(
                                  retaddr,
                                  (void *)0x10F,
                                  (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                                  (const char *)(unsigned int)v12);
                              v5 = a1;
                              goto LABEL_141;
                            }
LABEL_241:
                            *(_WORD *)v79 = 0;
                            goto LABEL_138;
                          }
                        }
                        if ( v73 != -1LL )
                          goto LABEL_241;
                        goto LABEL_126;
                      }
                    }
                    else
                    {
                      v12 = -2147024362;
                    }
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xDC,
                      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v12);
                    goto LABEL_138;
                  }
                  v61 = -1LL;
                  do
                    ++v61;
                  while ( *(_WORD *)&v59[2 * v61] );
                  v62 = v61 + 1;
                  *v60 = -1;
                  if ( v61 + 1 >= v61 && is_mul_ok(v62, 2uLL) && 2 * v62 <= 0xFFFFFFFF )
                  {
                    v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
                            a4,
                            (unsigned int)(2 * v62),
                            v60);
                    if ( v12 >= 0 )
                    {
                      (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v119);
                      if ( *v60 == -1 )
                      {
                        v63 = 0LL;
                      }
                      else
                      {
                        v63 = (char *)(v119 + (unsigned int)*v60);
                        if ( v63 )
                        {
LABEL_99:
                          if ( v62 <= 0x7FFFFFFF && v61 < 0x7FFFFFFF )
                          {
                            v64 = v61 + 1;
                            v65 = v59 - v63;
                            v66 = v63;
                            v67 = 0;
                            v68 = 0LL;
                            while ( v64 != 1 )
                            {
                              v69 = *(_WORD *)((char *)v66 + v65);
                              if ( !v69 )
                                break;
                              *v66 = v69;
                              ++v68;
                              ++v66;
                              if ( !--v64 )
                                goto LABEL_215;
                            }
                            if ( v64 )
                              goto LABEL_107;
LABEL_215:
                            --v66;
                            v67 = -2147024774;
                            --v68;
LABEL_107:
                            v70 = v62 - v68;
                            *v66 = 0;
                            if ( v67 >= 0 && v70 > 1 && 2 * v70 > 2 )
                              memset_0(&v63[2 * v68 + 2], 0, 2 * v70 - 2);
                            goto LABEL_109;
                          }
                          if ( v61 == -1LL )
                          {
LABEL_109:
                            if ( v12 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0x100,
                                (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v12);
                            v5 = a1;
                            goto LABEL_112;
                          }
LABEL_219:
                          *(_WORD *)v63 = 0;
                          goto LABEL_109;
                        }
                      }
                      if ( v61 != -1LL )
                        goto LABEL_219;
                      goto LABEL_99;
                    }
                  }
                  else
                  {
                    v12 = -2147024362;
                  }
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xDC,
                    (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v12);
                  goto LABEL_109;
                }
                v47 = -1LL;
                do
                  ++v47;
                while ( *(_WORD *)&v45[2 * v47] );
                v48 = v47 + 1;
                *v46 = -1;
                if ( v47 + 1 >= v47 && is_mul_ok(v48, 2uLL) && 2 * v48 <= 0xFFFFFFFF )
                {
                  v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
                          a4,
                          (unsigned int)(2 * v48),
                          v46);
                  if ( v12 >= 0 )
                  {
                    (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v119);
                    if ( *v46 == -1 )
                    {
                      v49 = 0LL;
                    }
                    else
                    {
                      v49 = (char *)(v119 + (unsigned int)*v46);
                      if ( v49 )
                      {
LABEL_73:
                        if ( v48 <= 0x7FFFFFFF && v47 < 0x7FFFFFFF )
                        {
                          v50 = v47 + 1;
                          v51 = v45 - v49;
                          v52 = v49;
                          v53 = 0;
                          v54 = 0LL;
                          while ( v50 != 1 )
                          {
                            v55 = *(_WORD *)((char *)v52 + v51);
                            if ( !v55 )
                              break;
                            *v52 = v55;
                            ++v54;
                            ++v52;
                            if ( !--v50 )
                              goto LABEL_205;
                          }
                          if ( v50 )
                            goto LABEL_81;
LABEL_205:
                          --v52;
                          v53 = -2147024774;
                          --v54;
LABEL_81:
                          v56 = v48 - v54;
                          *v52 = 0;
                          if ( v53 >= 0 && v56 > 1 && 2 * v56 > 2 )
                            memset_0(&v49[2 * v54 + 2], 0, 2 * v56 - 2);
                          goto LABEL_83;
                        }
                        if ( v47 == -1LL )
                        {
LABEL_83:
                          if ( v12 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0xF6,
                              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v12);
                          v5 = a1;
                          goto LABEL_86;
                        }
LABEL_209:
                        *(_WORD *)v49 = 0;
                        goto LABEL_83;
                      }
                    }
                    if ( v47 != -1LL )
                      goto LABEL_209;
                    goto LABEL_73;
                  }
                }
                else
                {
                  v12 = -2147024362;
                }
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xDC,
                  (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v12);
                goto LABEL_83;
              }
              v34 = -1LL;
              do
                ++v34;
              while ( *(_WORD *)&v32[2 * v34] );
              v35 = v34 + 1;
              *v33 = -1;
              if ( v34 + 1 >= v34 && is_mul_ok(v35, 2uLL) && 2 * v35 <= 0xFFFFFFFF )
              {
                v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, _DWORD *))(*(_QWORD *)a4 + 24LL))(
                        a4,
                        (unsigned int)(2 * v35),
                        v33);
                if ( v12 >= 0 )
                {
                  (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v119);
                  if ( *v33 == -1 )
                  {
                    v36 = 0LL;
                  }
                  else
                  {
                    v36 = (char *)(v119 + (unsigned int)*v33);
                    if ( v36 )
                    {
LABEL_48:
                      if ( v35 <= 0x7FFFFFFF && v34 < 0x7FFFFFFF )
                      {
                        v37 = v34 + 1;
                        v38 = v32 - v36;
                        v39 = v36;
                        v40 = 0;
                        v41 = 0LL;
                        while ( v37 != 1 )
                        {
                          v42 = *(_WORD *)((char *)v39 + v38);
                          if ( !v42 )
                            break;
                          *v39 = v42;
                          ++v41;
                          ++v39;
                          if ( !--v37 )
                            goto LABEL_195;
                        }
                        if ( v37 )
                          goto LABEL_56;
LABEL_195:
                        --v39;
                        v40 = -2147024774;
                        --v41;
LABEL_56:
                        v43 = v35 - v41;
                        *v39 = 0;
                        if ( v40 >= 0 && v43 > 1 && 2 * v43 > 2 )
                          memset_0(&v36[2 * v41 + 2], 0, 2 * v43 - 2);
                        goto LABEL_58;
                      }
                      if ( v34 == -1LL )
                      {
LABEL_58:
                        if ( v12 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0xF1,
                            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v12);
                        v5 = a1;
                        goto LABEL_61;
                      }
LABEL_199:
                      *(_WORD *)v36 = 0;
                      goto LABEL_58;
                    }
                  }
                  if ( v34 != -1LL )
                    goto LABEL_199;
                  goto LABEL_48;
                }
              }
              else
              {
                v12 = -2147024362;
              }
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xDC,
                (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v12);
              goto LABEL_58;
            }
LABEL_189:
            *(_WORD *)v23 = 0;
            goto LABEL_33;
          }
        }
        if ( v21 != -1LL )
          goto LABEL_189;
        goto LABEL_23;
      }
    }
    else
    {
      v12 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDC,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_33;
  }
  return (unsigned int)v12;
}
