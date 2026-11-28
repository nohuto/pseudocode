/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x1800F0BAC
 * Callers:
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x1800F0F04 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18000A460 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18001B018 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 */

char *__fastcall std::string::replace(
        char *a1,
        unsigned __int64 a2,
        size_t a3,
        char *a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  char *v7; // r14
  unsigned __int64 v8; // rcx
  size_t v9; // r15
  unsigned __int64 v11; // rax
  size_t v12; // rdi
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  size_t v16; // rbp
  size_t v17; // r13
  char *v18; // rcx
  char *v19; // rax
  char *v20; // rax
  char *v21; // rcx
  char *v22; // rax
  char *v23; // rcx
  char *v24; // rax
  size_t v25; // r8
  char *v26; // rdx
  char *v27; // rcx
  char *v28; // rcx
  char *v29; // rax
  char *v30; // rcx
  char *v31; // rax
  char *v32; // rcx
  char *v33; // rax
  char *v34; // rdx
  char *v35; // rcx
  char *v36; // rax
  char *v37; // rcx
  char *v38; // rax
  char *v39; // rcx
  char *v40; // rax
  bool v41; // cf
  _BYTE *v42; // rax

  v7 = a4;
  v8 = *((_QWORD *)a1 + 2);
  v9 = a3;
  if ( v8 < a2 || (v11 = *((_QWORD *)a4 + 2), v11 < a5) )
    std::_Xout_of_range("invalid string position");
  v12 = a6;
  v13 = v8 - a2;
  if ( v8 - a2 < a3 )
    v9 = v8 - a2;
  v14 = v11 - a5;
  if ( v14 < a6 )
    v12 = v14;
  v15 = v8 - v9;
  if ( ~v12 <= v8 - v9 )
    std::_Xlength_error("string too long");
  v16 = v13 - v9;
  v17 = v15 + v12;
  if ( v8 < v15 + v12 )
    std::string::_Grow((const void **)a1, v15 + v12, 0);
  if ( a1 != v7 )
  {
    if ( *((_QWORD *)a1 + 3) < 0x10uLL )
      v18 = a1;
    else
      v18 = *(char **)a1;
    if ( *((_QWORD *)a1 + 3) < 0x10uLL )
      v19 = a1;
    else
      v19 = *(char **)a1;
    if ( v16 )
      memmove_0(&v19[a2 + v12], &v18[a2 + v9], v16);
    if ( *((_QWORD *)v7 + 3) >= 0x10uLL )
      v7 = *(char **)v7;
    if ( *((_QWORD *)a1 + 3) < 0x10uLL )
      v20 = a1;
    else
      v20 = *(char **)a1;
    if ( v12 )
      memcpy_0(&v20[a2], &v7[a5], v12);
    goto LABEL_104;
  }
  if ( v12 > v9 )
  {
    if ( a5 > a2 )
    {
      if ( a2 + v9 > a5 )
      {
        if ( *((_QWORD *)a1 + 3) < 0x10uLL )
          v35 = a1;
        else
          v35 = *(char **)a1;
        if ( *((_QWORD *)a1 + 3) < 0x10uLL )
          v36 = a1;
        else
          v36 = *(char **)a1;
        if ( v9 )
          memmove_0(&v36[a2], &v35[a5], v9);
        if ( *((_QWORD *)a1 + 3) < 0x10uLL )
          v37 = a1;
        else
          v37 = *(char **)a1;
        if ( *((_QWORD *)a1 + 3) < 0x10uLL )
          v38 = a1;
        else
          v38 = *(char **)a1;
        if ( v16 )
          memmove_0(&v38[a2 + v12], &v37[a2 + v9], v16);
        if ( *((_QWORD *)a1 + 3) < 0x10uLL )
          v39 = a1;
        else
          v39 = *(char **)a1;
        if ( *((_QWORD *)a1 + 3) < 0x10uLL )
          v40 = a1;
        else
          v40 = *(char **)a1;
        v25 = v12 - v9;
        if ( v12 != v9 )
        {
          v26 = &v39[a5 + v12];
          v27 = &v40[a2 + v9];
          goto LABEL_103;
        }
        goto LABEL_104;
      }
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
        v32 = a1;
      else
        v32 = *(char **)a1;
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
        v33 = a1;
      else
        v33 = *(char **)a1;
      if ( v16 )
        memmove_0(&v33[a2 + v12], &v32[a2 + v9], v16);
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
        v34 = a1;
      else
        v34 = *(char **)a1;
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
        v31 = a1;
      else
        v31 = *(char **)a1;
      if ( !v12 )
        goto LABEL_104;
      v26 = &v34[a5 - v9 + v12];
    }
    else
    {
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
        v28 = a1;
      else
        v28 = *(char **)a1;
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
        v29 = a1;
      else
        v29 = *(char **)a1;
      if ( v16 )
        memmove_0(&v29[a2 + v12], &v28[a2 + v9], v16);
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
        v30 = a1;
      else
        v30 = *(char **)a1;
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
        v31 = a1;
      else
        v31 = *(char **)a1;
      if ( !v12 )
        goto LABEL_104;
      v26 = &v30[a5];
    }
    v27 = &v31[a2];
    v25 = v12;
    goto LABEL_103;
  }
  if ( *((_QWORD *)a1 + 3) < 0x10uLL )
    v21 = a1;
  else
    v21 = *(char **)a1;
  if ( *((_QWORD *)a1 + 3) < 0x10uLL )
    v22 = a1;
  else
    v22 = *(char **)a1;
  if ( v12 )
    memmove_0(&v22[a2], &v21[a5], v12);
  if ( *((_QWORD *)a1 + 3) < 0x10uLL )
    v23 = a1;
  else
    v23 = *(char **)a1;
  if ( *((_QWORD *)a1 + 3) < 0x10uLL )
    v24 = a1;
  else
    v24 = *(char **)a1;
  if ( v16 )
  {
    v25 = v16;
    v26 = &v23[a2 + v9];
    v27 = &v24[a2 + v12];
LABEL_103:
    memmove_0(v27, v26, v25);
  }
LABEL_104:
  v41 = *((_QWORD *)a1 + 3) < 0x10uLL;
  *((_QWORD *)a1 + 2) = v17;
  if ( v41 )
    v42 = a1;
  else
    v42 = *(_BYTE **)a1;
  v42[v17] = 0;
  return a1;
}
