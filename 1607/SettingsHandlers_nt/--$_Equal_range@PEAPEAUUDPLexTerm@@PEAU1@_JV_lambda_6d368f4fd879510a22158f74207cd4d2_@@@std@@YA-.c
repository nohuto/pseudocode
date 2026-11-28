/*
 * XREFs of ??$_Equal_range@PEAPEAUUDPLexTerm@@PEAU1@_JV_lambda_6d368f4fd879510a22158f74207cd4d2_@@@std@@YA?AU?$pair@PEAPEAUUDPLexTerm@@PEAPEAU1@@0@PEAPEAUUDPLexTerm@@0AEBQEAU2@V_lambda_6d368f4fd879510a22158f74207cd4d2_@@PEA_J@Z @ 0x180170938
 * Callers:
 *     ?GetBinaryEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180172E38 (-GetBinaryEntries@UDPEngine@@IEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Equal_range<UDPLexTerm * *,UDPLexTerm *,__int64,_lambda_6d368f4fd879510a22158f74207cd4d2_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // r11
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // rbp
  unsigned __int16 *v9; // rcx
  __int64 v10; // rsi
  int v11; // r8d
  int v12; // edx
  unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // edx
  __int64 v18; // r14
  __int64 v19; // r8
  __int64 v20; // r15
  unsigned __int16 *v21; // rdx
  __int64 v22; // rax
  int v23; // edi
  int v24; // ecx
  __int64 v25; // rdi
  __int64 v26; // r8
  unsigned __int16 *v27; // rsi
  __int64 v28; // rax
  unsigned __int16 *v29; // rcx
  int v30; // r9d
  int v31; // edx

  v4 = a2;
  v6 = (a3 - a2) >> 3;
  if ( v6 <= 0 )
  {
LABEL_14:
    *a1 = v4;
    a1[1] = v4;
    return a1;
  }
  v7 = *a4;
  while ( 1 )
  {
    v8 = v4 + 8 * (v6 / 2);
    v9 = (unsigned __int16 *)(*(_QWORD *)v8 + *(unsigned __int16 *)(*(_QWORD *)v8 + 2LL));
    v10 = v7 + *(unsigned __int16 *)(v7 + 2) - (_QWORD)v9;
    do
    {
      v11 = *(unsigned __int16 *)((char *)v9 + v10);
      v12 = *v9 - v11;
      if ( v12 )
        break;
      ++v9;
    }
    while ( v11 );
    if ( v12 >= 0 )
      break;
    v4 = v8 + 8;
    v6 += -1 - v6 / 2;
LABEL_13:
    if ( v6 <= 0 )
      goto LABEL_14;
  }
  v13 = (unsigned __int16 *)(v7 + *(unsigned __int16 *)(v7 + 2));
  v14 = *(_QWORD *)v8 + *(unsigned __int16 *)(*(_QWORD *)v8 + 2LL) - (_QWORD)v13;
  do
  {
    v15 = *(unsigned __int16 *)((char *)v13 + v14);
    v16 = *v13 - v15;
    if ( v16 )
      break;
    ++v13;
  }
  while ( v15 );
  if ( v16 < 0 )
  {
    v6 /= 2LL;
    goto LABEL_13;
  }
  v18 = v4;
  v19 = (8 * (v6 / 2)) >> 3;
  while ( v19 > 0 )
  {
    v20 = v18 + 8 * (v19 / 2);
    v21 = (unsigned __int16 *)(*(_QWORD *)v20 + *(unsigned __int16 *)(*(_QWORD *)v20 + 2LL));
    v22 = v7 + *(unsigned __int16 *)(v7 + 2) - (_QWORD)v21;
    do
    {
      v23 = *(unsigned __int16 *)((char *)v21 + v22);
      v24 = *v21 - v23;
      if ( v24 )
        break;
      ++v21;
    }
    while ( v23 );
    if ( v24 >= 0 )
    {
      v19 /= 2LL;
    }
    else
    {
      v18 = v20 + 8;
      v19 += -1 - v19 / 2;
    }
  }
  v25 = v8 + 8;
  v26 = (8 * v6 - (8 * (v6 / 2) + 8)) >> 3;
  if ( v26 > 0 )
  {
    v27 = (unsigned __int16 *)(v7 + *(unsigned __int16 *)(v7 + 2));
    do
    {
      v28 = v25 + 8 * (v26 / 2);
      v29 = v27;
      do
      {
        v30 = *(unsigned __int16 *)((char *)v29
                                  + *(_QWORD *)v28
                                  + *(unsigned __int16 *)(*(_QWORD *)v28 + 2LL)
                                  - (_QWORD)v27);
        v31 = *v29 - v30;
        if ( v31 )
          break;
        ++v29;
      }
      while ( v30 );
      if ( v31 < 0 )
      {
        v26 /= 2LL;
      }
      else
      {
        v25 = v28 + 8;
        v26 += -1 - v26 / 2;
      }
    }
    while ( v26 > 0 );
  }
  *a1 = v18;
  a1[1] = v25;
  return a1;
}
