/*
 * XREFs of ?CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z @ 0x180110360
 * Callers:
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x18010EC80 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180110D20 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheTile::CopyFromAnotherInstance(
        CCacheTile *this,
        const struct CCacheTile *a2,
        char *a3,
        struct IMemoryMappedHeap *a4)
{
  char *v4; // rbx
  unsigned __int64 v6; // rbp
  __int128 v7; // xmm1
  struct IMemoryMappedHeap *v8; // rsi
  PPROG_INVOKE_SETTING v9; // r8
  int v10; // eax
  int v11; // edi
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  const unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  const unsigned __int16 *v20; // rdx
  unsigned __int64 v21; // r8
  int v22; // eax
  int v23; // eax
  const unsigned __int16 *v24; // rdx
  unsigned __int64 v25; // r8
  int v26; // eax
  int v27; // eax
  const unsigned __int16 *v28; // rdx
  unsigned __int64 v29; // r8
  int v30; // eax
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  unsigned __int64 v33; // r8
  int v34; // eax
  int v35; // eax
  const unsigned __int16 *v36; // rdx
  unsigned __int64 v37; // r8
  int v38; // eax
  __int64 v39; // rax
  char *v40; // r14
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // r15
  __int64 v43; // rax
  char *v44; // r9
  unsigned __int64 v45; // rdx
  signed __int64 v46; // r14
  _WORD *v47; // rcx
  int v48; // r10d
  __int64 v49; // r8
  __int16 v50; // ax
  unsigned __int64 v51; // r15
  int v52; // eax
  const unsigned __int16 *v53; // rdx
  unsigned __int64 v54; // r8
  int v55; // eax
  int v56; // eax
  const unsigned __int16 *v57; // rdx
  unsigned __int64 v58; // r8
  int v59; // eax
  int v60; // eax
  const unsigned __int16 *v61; // rdx
  unsigned __int64 v62; // r8
  int v63; // eax
  int v64; // eax
  const unsigned __int16 *v65; // rdx
  unsigned __int64 v66; // r8
  int v67; // eax
  int v68; // eax
  const unsigned __int16 *v69; // rdx
  int v70; // eax
  int v71; // eax
  unsigned __int16 **v73; // [rsp+20h] [rbp-88h]
  __int64 v76; // [rsp+40h] [rbp-68h] BYREF
  PPROG_INVOKE_SETTING pInvokeSetting; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = a3;
  *(_OWORD *)this = *(_OWORD *)a2;
  v6 = -1LL;
  v7 = *((_OWORD *)a2 + 1);
  v8 = a4;
  pInvokeSetting = (PPROG_INVOKE_SETTING)a2;
  v9 = (PPROG_INVOKE_SETTING)a2;
  *((_OWORD *)this + 1) = v7;
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  v10 = *((_DWORD *)a2 + 8);
  if ( v10 != -1 )
  {
    v11 = 0;
    v12 = (const unsigned __int16 *)&v4[v10];
    if ( v12 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v12[v13] );
      v14 = OWSTR::_AllocStringWorker(a4, v12, v13, (CCacheTile *)((char *)this + 32), v73);
      v11 = v14;
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v14,
          (int)v73);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x190,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v73);
      v9 = pInvokeSetting;
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v15 = *((_DWORD *)v9 + 9);
  if ( v15 != -1 )
  {
    v11 = 0;
    v16 = (const unsigned __int16 *)&v4[v15];
    if ( v16 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v16[v17] );
      v18 = OWSTR::_AllocStringWorker(v8, v16, v17, (CCacheTile *)((char *)this + 36), v73);
      v11 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v18,
          (int)v73);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x193,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v73);
      v9 = pInvokeSetting;
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v19 = *((_DWORD *)v9 + 10);
  if ( v19 != -1 )
  {
    v11 = 0;
    v20 = (const unsigned __int16 *)&v4[v19];
    if ( v20 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( v20[v21] );
      v22 = OWSTR::_AllocStringWorker(v8, v20, v21, (CCacheTile *)((char *)this + 40), v73);
      v11 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v22,
          (int)v73);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x198,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v73);
      v9 = pInvokeSetting;
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v23 = *((_DWORD *)v9 + 11);
  if ( v23 != -1 )
  {
    v11 = 0;
    v24 = (const unsigned __int16 *)&v4[v23];
    if ( v24 )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( v24[v25] );
      v26 = OWSTR::_AllocStringWorker(v8, v24, v25, (CCacheTile *)((char *)this + 44), v73);
      v11 = v26;
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v26,
          (int)v73);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19D,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v73);
      v9 = pInvokeSetting;
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v27 = *((_DWORD *)v9 + 12);
  if ( v27 != -1 )
  {
    v11 = 0;
    v28 = (const unsigned __int16 *)&v4[v27];
    if ( v28 )
    {
      v29 = -1LL;
      do
        ++v29;
      while ( v28[v29] );
      v30 = OWSTR::_AllocStringWorker(v8, v28, v29, (CCacheTile *)((char *)this + 48), v73);
      v11 = v30;
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v30,
          (int)v73);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A2,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v73);
      v9 = pInvokeSetting;
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v31 = *((_DWORD *)v9 + 13);
  if ( v31 != -1 )
  {
    v11 = 0;
    v32 = (const unsigned __int16 *)&v4[v31];
    if ( v32 )
    {
      v33 = -1LL;
      do
        ++v33;
      while ( v32[v33] );
      v34 = OWSTR::_AllocStringWorker(v8, v32, v33, (CCacheTile *)((char *)this + 52), v73);
      v11 = v34;
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v34,
          (int)v73);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A7,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v73);
      v9 = pInvokeSetting;
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v35 = *((_DWORD *)v9 + 14);
  if ( v35 != -1 )
  {
    v11 = 0;
    v36 = (const unsigned __int16 *)&v4[v35];
    if ( v36 )
    {
      v37 = -1LL;
      do
        ++v37;
      while ( v36[v37] );
      v38 = OWSTR::_AllocStringWorker(v8, v36, v37, (CCacheTile *)((char *)this + 56), v73);
      v11 = v38;
      if ( v38 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v38,
          (int)v73);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AC,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v73);
      v9 = pInvokeSetting;
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  v39 = *((unsigned int *)v9 + 15);
  v40 = 0LL;
  if ( (_DWORD)v39 != -1 )
    v40 = &v4[v39];
  v11 = 0;
  if ( v40 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( *(_WORD *)&v40[2 * v41] );
    v42 = v41 + 1;
    *((_DWORD *)this + 15) = -1;
    if ( v41 + 1 >= v41 && is_mul_ok(v42, 2uLL) && 2 * v42 <= 0xFFFFFFFF )
    {
      v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, char *))(*(_QWORD *)a4 + 24LL))(
              a4,
              (unsigned int)(2 * v42),
              (char *)this + 60);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v76);
        v43 = *((unsigned int *)this + 15);
        if ( (_DWORD)v43 == -1 )
        {
          v44 = 0LL;
        }
        else
        {
          v44 = (char *)(v76 + v43);
          if ( v76 + v43 )
          {
LABEL_84:
            if ( v42 <= 0x7FFFFFFF )
            {
              if ( v41 >= 0x7FFFFFFF )
              {
                if ( v41 != -1LL )
                  *(_WORD *)v44 = 0;
              }
              else
              {
                v45 = v41 + 1;
                v46 = v40 - v44;
                v47 = v44;
                v48 = 0;
                v49 = 0LL;
                while ( v45 != 1 )
                {
                  v50 = *(_WORD *)((char *)v47 + v46);
                  if ( !v50 )
                    break;
                  *v47 = v50;
                  ++v49;
                  ++v47;
                  if ( !--v45 )
                    goto LABEL_92;
                }
                if ( v45 )
                  goto LABEL_93;
LABEL_92:
                --v47;
                v48 = -2147024774;
                --v49;
LABEL_93:
                *v47 = 0;
                v51 = v42 - v49;
                if ( v48 >= 0 && v51 > 1 && 2 * v51 > 2 )
                  memset_0(&v44[2 * v49 + 2], 0, 2 * v51 - 2);
              }
              goto LABEL_97;
            }
            if ( v41 == -1LL )
            {
LABEL_97:
              if ( v11 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1B1,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v11,
                  (int)v73);
              v8 = a4;
              v4 = a3;
              v9 = pInvokeSetting;
              goto LABEL_100;
            }
LABEL_154:
            *(_WORD *)v44 = 0;
            goto LABEL_97;
          }
        }
        if ( v41 != -1LL )
          goto LABEL_154;
        goto LABEL_84;
      }
    }
    else
    {
      v11 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x135,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v73);
    goto LABEL_97;
  }
LABEL_100:
  if ( v11 >= 0 )
  {
    v52 = *((_DWORD *)v9 + 16);
    if ( v52 == -1 )
      goto LABEL_111;
    v11 = 0;
    v53 = (const unsigned __int16 *)&v4[v52];
    if ( v53 )
    {
      v54 = -1LL;
      do
        ++v54;
      while ( v53[v54] );
      v55 = OWSTR::_AllocStringWorker(v8, v53, v54, (CCacheTile *)((char *)this + 64), v73);
      v11 = v55;
      if ( v55 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v55,
          (int)v73);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B6,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11,
          (int)v73);
      v9 = pInvokeSetting;
    }
    if ( v11 >= 0 )
    {
LABEL_111:
      v56 = *((_DWORD *)v9 + 17);
      if ( v56 == -1 )
        goto LABEL_140;
      v11 = 0;
      v57 = (const unsigned __int16 *)&v4[v56];
      if ( v57 )
      {
        v58 = -1LL;
        do
          ++v58;
        while ( v57[v58] );
        v59 = OWSTR::_AllocStringWorker(v8, v57, v58, (CCacheTile *)((char *)this + 68), v73);
        v11 = v59;
        if ( v59 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x135,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v59,
            (int)v73);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1BB,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v11,
            (int)v73);
        v9 = pInvokeSetting;
      }
      if ( v11 >= 0 )
      {
LABEL_140:
        v60 = *((_DWORD *)v9 + 18);
        if ( v60 == -1 )
          goto LABEL_162;
        v11 = 0;
        v61 = (const unsigned __int16 *)&v4[v60];
        if ( v61 )
        {
          v62 = -1LL;
          do
            ++v62;
          while ( v61[v62] );
          v63 = OWSTR::_AllocStringWorker(v8, v61, v62, (CCacheTile *)((char *)this + 72), v73);
          v11 = v63;
          if ( v63 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x135,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v63,
              (int)v73);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1C0,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v11,
              (int)v73);
          v9 = pInvokeSetting;
        }
        if ( v11 >= 0 )
        {
LABEL_162:
          v64 = *((_DWORD *)v9 + 19);
          if ( v64 == -1 )
            goto LABEL_141;
          v11 = 0;
          v65 = (const unsigned __int16 *)&v4[v64];
          if ( v65 )
          {
            v66 = -1LL;
            do
              ++v66;
            while ( v65[v66] );
            v67 = OWSTR::_AllocStringWorker(v8, v65, v66, (CCacheTile *)((char *)this + 76), v73);
            v11 = v67;
            if ( v67 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x135,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v67,
                (int)v73);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1C5,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v11,
                (int)v73);
            v9 = pInvokeSetting;
          }
          if ( v11 >= 0 )
          {
LABEL_141:
            v68 = *((_DWORD *)v9 + 20);
            if ( v68 != -1 )
            {
              v11 = 0;
              v69 = (const unsigned __int16 *)&v4[v68];
              if ( !v69 )
                goto LABEL_148;
              do
                ++v6;
              while ( v69[v6] );
              v70 = OWSTR::_AllocStringWorker(v8, v69, v6, (CCacheTile *)((char *)this + 80), v73);
              v11 = v70;
              if ( v70 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x135,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v70,
                  (int)v73);
              if ( v11 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1CA,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v11,
                  (int)v73);
LABEL_148:
                if ( v11 < 0 )
                  return (unsigned int)v11;
              }
            }
            v71 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, PPROG_INVOKE_SETTING *))(*(_QWORD *)v8 + 32LL))(
                    v8,
                    &pInvokeSetting);
            v11 = v71;
            if ( v71 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1CF,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v71,
                (int)v73);
            else
              *((_DWORD *)this + 1) = (_DWORD)pInvokeSetting;
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
