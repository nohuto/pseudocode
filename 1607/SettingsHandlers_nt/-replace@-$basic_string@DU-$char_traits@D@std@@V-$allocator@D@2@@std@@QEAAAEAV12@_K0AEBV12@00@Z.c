/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x180278D5C
 * Callers:
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x1802790B4 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180008E40 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018DA4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x1800A9250 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

_QWORD *__fastcall std::string::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        size_t a3,
        _QWORD *a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  _QWORD *v7; // r14
  unsigned __int64 v8; // rcx
  size_t v9; // r15
  unsigned __int64 v11; // rax
  size_t v12; // rsi
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  size_t v16; // rbp
  size_t v17; // r13
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  size_t v25; // r8
  char *v26; // rdx
  char *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rdx
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  bool v41; // cf
  _QWORD *v42; // rax

  v7 = a4;
  v8 = a1[2];
  v9 = a3;
  if ( v8 < a2 || (v11 = a4[2], v11 < a5) )
    std::_Xout_of_range("invalid string position");
  v12 = a6;
  v13 = v8 - a2;
  if ( v8 - a2 < a3 )
    v9 = v8 - a2;
  v14 = v11 - a5;
  if ( v14 < a6 )
    v12 = v14;
  v15 = v8 - v9;
  if ( -1LL - v12 <= v8 - v9 )
    std::_Xlength_error("string too long");
  v16 = v13 - v9;
  v17 = v15 + v12;
  if ( v8 < v15 + v12 )
    std::string::_Grow((__int64)a1, v15 + v12, 0);
  if ( a1 != v7 )
  {
    if ( a1[3] < 0x10uLL )
      v18 = a1;
    else
      v18 = (_QWORD *)*a1;
    if ( a1[3] < 0x10uLL )
      v19 = a1;
    else
      v19 = (_QWORD *)*a1;
    if ( v16 )
      memmove_0((char *)v19 + a2 + v12, (char *)v18 + a2 + v9, v16);
    if ( v7[3] >= 0x10uLL )
      v7 = (_QWORD *)*v7;
    if ( a1[3] < 0x10uLL )
      v20 = a1;
    else
      v20 = (_QWORD *)*a1;
    std::char_traits<char>::copy((char *)v20 + a2, (char *)v7 + a5, v12);
    goto LABEL_103;
  }
  if ( v12 > v9 )
  {
    if ( a5 > a2 )
    {
      if ( a2 + v9 > a5 )
      {
        if ( a1[3] < 0x10uLL )
          v35 = a1;
        else
          v35 = (_QWORD *)*a1;
        if ( a1[3] < 0x10uLL )
          v36 = a1;
        else
          v36 = (_QWORD *)*a1;
        if ( v9 )
          memmove_0((char *)v36 + a2, (char *)v35 + a5, v9);
        if ( a1[3] < 0x10uLL )
          v37 = a1;
        else
          v37 = (_QWORD *)*a1;
        if ( a1[3] < 0x10uLL )
          v38 = a1;
        else
          v38 = (_QWORD *)*a1;
        if ( v16 )
          memmove_0((char *)v38 + a2 + v12, (char *)v37 + a2 + v9, v16);
        if ( a1[3] < 0x10uLL )
          v39 = a1;
        else
          v39 = (_QWORD *)*a1;
        if ( a1[3] < 0x10uLL )
          v40 = a1;
        else
          v40 = (_QWORD *)*a1;
        v25 = v12 - v9;
        if ( v12 != v9 )
        {
          v26 = (char *)v39 + a5 + v12;
          v27 = (char *)v40 + a2 + v9;
          goto LABEL_102;
        }
        goto LABEL_103;
      }
      if ( a1[3] < 0x10uLL )
        v32 = a1;
      else
        v32 = (_QWORD *)*a1;
      if ( a1[3] < 0x10uLL )
        v33 = a1;
      else
        v33 = (_QWORD *)*a1;
      if ( v16 )
        memmove_0((char *)v33 + a2 + v12, (char *)v32 + a2 + v9, v16);
      if ( a1[3] < 0x10uLL )
        v34 = a1;
      else
        v34 = (_QWORD *)*a1;
      if ( a1[3] < 0x10uLL )
        v31 = a1;
      else
        v31 = (_QWORD *)*a1;
      if ( !v12 )
        goto LABEL_103;
      v26 = (char *)v34 + a5 - v9 + v12;
    }
    else
    {
      if ( a1[3] < 0x10uLL )
        v28 = a1;
      else
        v28 = (_QWORD *)*a1;
      if ( a1[3] < 0x10uLL )
        v29 = a1;
      else
        v29 = (_QWORD *)*a1;
      if ( v16 )
        memmove_0((char *)v29 + a2 + v12, (char *)v28 + a2 + v9, v16);
      if ( a1[3] < 0x10uLL )
        v30 = a1;
      else
        v30 = (_QWORD *)*a1;
      if ( a1[3] < 0x10uLL )
        v31 = a1;
      else
        v31 = (_QWORD *)*a1;
      if ( !v12 )
        goto LABEL_103;
      v26 = (char *)v30 + a5;
    }
    v27 = (char *)v31 + a2;
    v25 = v12;
    goto LABEL_102;
  }
  if ( a1[3] < 0x10uLL )
    v21 = a1;
  else
    v21 = (_QWORD *)*a1;
  if ( a1[3] < 0x10uLL )
    v22 = a1;
  else
    v22 = (_QWORD *)*a1;
  if ( v12 )
    memmove_0((char *)v22 + a2, (char *)v21 + a5, v12);
  if ( a1[3] < 0x10uLL )
    v23 = a1;
  else
    v23 = (_QWORD *)*a1;
  if ( a1[3] < 0x10uLL )
    v24 = a1;
  else
    v24 = (_QWORD *)*a1;
  if ( v16 )
  {
    v25 = v16;
    v26 = (char *)v23 + a2 + v9;
    v27 = (char *)v24 + a2 + v12;
LABEL_102:
    memmove_0(v27, v26, v25);
  }
LABEL_103:
  v41 = a1[3] < 0x10uLL;
  a1[2] = v17;
  if ( v41 )
    v42 = a1;
  else
    v42 = (_QWORD *)*a1;
  *((_BYTE *)v42 + v17) = 0;
  return a1;
}
