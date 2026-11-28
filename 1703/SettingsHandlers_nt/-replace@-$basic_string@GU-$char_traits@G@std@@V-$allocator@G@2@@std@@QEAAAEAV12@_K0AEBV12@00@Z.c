/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x18007026C
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z @ 0x1800705E8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180010750 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18001B018 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  _QWORD *v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r13
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r12
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  char *v25; // rdx
  char *v26; // rcx
  size_t v27; // r8
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  unsigned __int64 v32; // r14
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // rcx
  bool v41; // cf
  _QWORD *v42; // rax
  unsigned __int64 v44; // [rsp+50h] [rbp+8h]

  v7 = a4;
  v8 = a1[2];
  v9 = a3;
  if ( v8 < a2 || (v11 = a4[2], v12 = a5, v11 < a5) )
    std::_Xout_of_range("invalid string position");
  v13 = a6;
  v14 = v8 - a2;
  if ( v8 - a2 < a3 )
    v9 = v8 - a2;
  v15 = v11 - a5;
  if ( v15 < a6 )
    v13 = v15;
  v16 = v8 - v9;
  if ( ~v13 <= v8 - v9 )
    std::_Xlength_error("string too long");
  v17 = v14 - v9;
  v44 = v16 + v13;
  if ( v8 < v16 + v13 )
    std::wstring::_Grow((__int64)a1, v16 + v13, 0);
  if ( a1 != v7 )
  {
    if ( a1[3] < 8uLL )
      v18 = a1;
    else
      v18 = (_QWORD *)*a1;
    if ( a1[3] < 8uLL )
      v19 = a1;
    else
      v19 = (_QWORD *)*a1;
    if ( v17 )
      memmove_0((char *)v19 + 2 * a2 + 2 * v13, (char *)v18 + 2 * a2 + 2 * v9, 2 * v17);
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( a1[3] < 8uLL )
      v20 = a1;
    else
      v20 = (_QWORD *)*a1;
    if ( v13 )
      memcpy_0((char *)v20 + 2 * a2, (char *)v7 + 2 * a5, 2 * v13);
    goto LABEL_103;
  }
  if ( v13 > v9 )
  {
    if ( a5 > a2 )
    {
      v32 = a2 + v9;
      if ( a2 + v9 > a5 )
      {
        if ( a1[3] < 8uLL )
          v35 = a1;
        else
          v35 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v36 = a1;
        else
          v36 = (_QWORD *)*a1;
        if ( v9 )
          memmove_0((char *)v36 + 2 * a2, (char *)v35 + 2 * a5, 2 * v9);
        if ( a1[3] < 8uLL )
          v37 = a1;
        else
          v37 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v38 = a1;
        else
          v38 = (_QWORD *)*a1;
        if ( v17 )
          memmove_0((char *)v38 + 2 * a2 + 2 * v13, (char *)v37 + 2 * v32, 2 * v17);
        if ( a1[3] < 8uLL )
          v39 = a1;
        else
          v39 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v40 = a1;
        else
          v40 = (_QWORD *)*a1;
        if ( v13 != v9 )
        {
          v27 = 2 * (v13 - v9);
          v25 = (char *)v39 + 2 * v13 + 2 * a5;
          v26 = (char *)v40 + 2 * v32;
          goto LABEL_102;
        }
        goto LABEL_103;
      }
      if ( a1[3] < 8uLL )
        v33 = a1;
      else
        v33 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v34 = a1;
      else
        v34 = (_QWORD *)*a1;
      if ( v17 )
        memmove_0((char *)v34 + 2 * a2 + 2 * v13, (char *)v33 + 2 * v32, 2 * v17);
      if ( a1[3] < 8uLL )
        v30 = a1;
      else
        v30 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v31 = a1;
      else
        v31 = (_QWORD *)*a1;
      if ( !v13 )
        goto LABEL_103;
      v12 = v13 + a5 - v9;
    }
    else
    {
      if ( a1[3] < 8uLL )
        v28 = a1;
      else
        v28 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v29 = a1;
      else
        v29 = (_QWORD *)*a1;
      if ( v17 )
        memmove_0((char *)v29 + 2 * a2 + 2 * v13, (char *)v28 + 2 * a2 + 2 * v9, 2 * v17);
      if ( a1[3] < 8uLL )
        v30 = a1;
      else
        v30 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v31 = a1;
      else
        v31 = (_QWORD *)*a1;
      if ( !v13 )
        goto LABEL_103;
    }
    v25 = (char *)v30 + 2 * v12;
    v26 = (char *)v31 + 2 * a2;
    v27 = 2 * v13;
    goto LABEL_102;
  }
  if ( a1[3] < 8uLL )
    v21 = a1;
  else
    v21 = (_QWORD *)*a1;
  if ( a1[3] < 8uLL )
    v22 = a1;
  else
    v22 = (_QWORD *)*a1;
  if ( v13 )
    memmove_0((char *)v22 + 2 * a2, (char *)v21 + 2 * a5, 2 * v13);
  if ( a1[3] < 8uLL )
    v23 = a1;
  else
    v23 = (_QWORD *)*a1;
  if ( a1[3] < 8uLL )
    v24 = a1;
  else
    v24 = (_QWORD *)*a1;
  if ( v17 )
  {
    v25 = (char *)v23 + 2 * a2 + 2 * v9;
    v26 = (char *)v24 + 2 * a2 + 2 * v13;
    v27 = 2 * v17;
LABEL_102:
    memmove_0(v26, v25, v27);
  }
LABEL_103:
  v41 = a1[3] < 8uLL;
  a1[2] = v44;
  if ( v41 )
    v42 = a1;
  else
    v42 = (_QWORD *)*a1;
  *((_WORD *)v42 + v44) = 0;
  return a1;
}
