/*
 * XREFs of ?CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z @ 0x1800DEAD4
 * Callers:
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x1800DE110 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180106FAC (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCacheTile::CopyFromAnotherInstance(
        CCacheTile *this,
        const struct CCacheTile *a2,
        char *a3,
        struct IMemoryMappedHeap *a4)
{
  char *v5; // rsi
  unsigned __int64 v6; // r14
  _DWORD *v10; // r15
  int v11; // ebx
  unsigned __int64 v12; // rdi
  char *v13; // rcx
  unsigned __int64 v14; // r8
  signed __int64 v15; // rsi
  _WORD *v16; // rdx
  int v17; // r10d
  __int64 v18; // r9
  __int16 v19; // ax
  unsigned __int64 v20; // rdi
  int v21; // eax
  const unsigned __int16 *v23; // rdx
  unsigned __int64 v24; // r8
  int v25; // eax
  const unsigned __int16 *v26; // rdx
  unsigned __int64 v27; // r8
  int v28; // eax
  const unsigned __int16 *v29; // rdx
  unsigned __int64 v30; // r8
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  unsigned __int64 v33; // r8
  int v34; // eax
  unsigned __int16 **v35; // [rsp+20h] [rbp-68h]
  __int64 v36; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = 0LL;
  v6 = -1LL;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  if ( *((_DWORD *)a2 + 5) == -1 )
    goto LABEL_65;
  v11 = 0;
  v23 = (const unsigned __int16 *)&a3[*((unsigned int *)a2 + 5)];
  if ( v23 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = OWSTR::_AllocStringWorker(a4, v23, v24, (CCacheTile *)((char *)this + 20), v35);
    v11 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDC,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v25);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v11);
  }
  if ( v11 >= 0 )
  {
LABEL_65:
    if ( *((_DWORD *)a2 + 6) == -1 )
      goto LABEL_80;
    v11 = 0;
    v26 = (const unsigned __int16 *)&a3[*((unsigned int *)a2 + 6)];
    if ( v26 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( v26[v27] );
      v28 = OWSTR::_AllocStringWorker(a4, v26, v27, (CCacheTile *)((char *)this + 24), v35);
      v11 = v28;
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDC,
          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v28);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x13A,
          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v11);
    }
    if ( v11 >= 0 )
    {
LABEL_80:
      if ( *((_DWORD *)a2 + 7) == -1 )
        goto LABEL_81;
      v11 = 0;
      v29 = (const unsigned __int16 *)&a3[*((unsigned int *)a2 + 7)];
      if ( v29 )
      {
        v30 = -1LL;
        do
          ++v30;
        while ( v29[v30] );
        v31 = OWSTR::_AllocStringWorker(a4, v29, v30, (CCacheTile *)((char *)this + 28), v35);
        v11 = v31;
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xDC,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v31);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x13F,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v11);
      }
      if ( v11 >= 0 )
      {
LABEL_81:
        if ( *((_DWORD *)a2 + 8) == -1 )
          goto LABEL_5;
        v11 = 0;
        v32 = (const unsigned __int16 *)&a3[*((unsigned int *)a2 + 8)];
        if ( v32 )
        {
          v33 = -1LL;
          do
            ++v33;
          while ( v32[v33] );
          v34 = OWSTR::_AllocStringWorker(a4, v32, v33, (CCacheTile *)((char *)this + 32), v35);
          v11 = v34;
          if ( v34 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xDC,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v34);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x144,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v11);
        }
        if ( v11 >= 0 )
        {
LABEL_5:
          if ( *((_DWORD *)a2 + 9) != -1 )
            v5 = &a3[*((unsigned int *)a2 + 9)];
          v10 = (_DWORD *)((char *)this + 36);
          v11 = 0;
          if ( !v5 )
            goto LABEL_29;
          do
            ++v6;
          while ( *(_WORD *)&v5[2 * v6] );
          v12 = v6 + 1;
          *v10 = -1;
          if ( v6 + 1 >= v6 && is_mul_ok(v12, 2uLL) && 2 * v12 <= 0xFFFFFFFF )
          {
            v11 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, char *))(*(_QWORD *)a4 + 24LL))(
                    a4,
                    (unsigned int)(2 * v12),
                    (char *)this + 36);
            if ( v11 >= 0 )
            {
              (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v36);
              if ( *v10 == -1 )
              {
                v13 = 0LL;
              }
              else
              {
                v13 = (char *)(v36 + (unsigned int)*v10);
                if ( v13 )
                {
LABEL_15:
                  if ( v12 <= 0x7FFFFFFF && v6 < 0x7FFFFFFF )
                  {
                    v14 = v6 + 1;
                    v15 = v5 - v13;
                    v16 = v13;
                    v17 = 0;
                    v18 = 0LL;
                    do
                    {
                      if ( v14 == 1 )
                        break;
                      v19 = *(_WORD *)((char *)v16 + v15);
                      if ( !v19 )
                        break;
                      *v16 = v19;
                      ++v18;
                      ++v16;
                      --v14;
                    }
                    while ( v14 );
                    if ( !v14 )
                    {
                      --v16;
                      v17 = -2147024774;
                      --v18;
                    }
                    v20 = v12 - v18;
                    *v16 = 0;
                    if ( v17 >= 0 && v20 > 1 && 2 * v20 > 2 )
                      memset_0(&v13[2 * v18 + 2], 0, 2 * v20 - 2);
                    goto LABEL_25;
                  }
                  if ( v6 == -1LL )
                  {
LABEL_25:
                    if ( v11 >= 0 )
                    {
LABEL_26:
                      v21 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a4 + 32LL))(
                              a4,
                              &v36);
                      v11 = v21;
                      if ( v21 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x14E,
                          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v21);
                      else
                        *((_DWORD *)this + 1) = v36;
                      return (unsigned int)v11;
                    }
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x149,
                      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v11);
LABEL_29:
                    if ( v11 < 0 )
                      return (unsigned int)v11;
                    goto LABEL_26;
                  }
LABEL_73:
                  *(_WORD *)v13 = 0;
                  goto LABEL_25;
                }
              }
              if ( v6 != -1LL )
                goto LABEL_73;
              goto LABEL_15;
            }
          }
          else
          {
            v11 = -2147024362;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xDC,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_25;
        }
      }
    }
  }
  return (unsigned int)v11;
}
