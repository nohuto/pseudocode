/*
 * XREFs of std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___ @ 0x18023151C
 * Callers:
 *     ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x1802347C0 (-GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // r11
  __int64 v5; // r8
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r9
  __int64 v10; // r12
  unsigned __int16 *v11; // rax
  __int64 v12; // rsi
  int v13; // edx
  int v14; // ecx
  unsigned __int16 *v15; // rax
  __int64 v16; // rcx
  int v17; // edi
  int v18; // edx
  __int64 v20; // r14
  __int64 v21; // r15
  unsigned __int16 *v22; // rdx
  __int64 v23; // rax
  int v24; // edi
  int v25; // ecx
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rax
  unsigned __int16 *v29; // rcx
  int v30; // r11d
  int v31; // edx

  v4 = a2;
  v5 = (a3 - a2) >> 3;
  if ( v5 <= 0 )
  {
LABEL_14:
    *a1 = v4;
    a1[1] = v4;
    return a1;
  }
  v7 = *a4;
  v8 = *a4 + *(unsigned __int16 *)(*a4 + 2);
  while ( 1 )
  {
    v9 = v5 / 2;
    v10 = v4 + 8 * (v5 / 2);
    v11 = (unsigned __int16 *)(*(_QWORD *)v10 + *(unsigned __int16 *)(*(_QWORD *)v10 + 2LL));
    v12 = v8 - (_QWORD)v11;
    do
    {
      v13 = *(unsigned __int16 *)((char *)v11 + v12);
      v14 = *v11 - v13;
      if ( v14 )
        break;
      ++v11;
    }
    while ( v13 );
    if ( v14 >= 0 )
      break;
    v4 = v10 + 8;
    v5 += -1 - v9;
LABEL_13:
    if ( v5 <= 0 )
      goto LABEL_14;
  }
  v15 = (unsigned __int16 *)(v7 + *(unsigned __int16 *)(v7 + 2));
  v16 = *(_QWORD *)v10 + *(unsigned __int16 *)(*(_QWORD *)v10 + 2LL) - (_QWORD)v15;
  do
  {
    v17 = *(unsigned __int16 *)((char *)v15 + v16);
    v18 = *v15 - v17;
    if ( v18 )
      break;
    ++v15;
  }
  while ( v17 );
  if ( v18 < 0 )
  {
    v5 /= 2LL;
    goto LABEL_13;
  }
  v20 = v4;
  while ( v9 > 0 )
  {
    v21 = v20 + 8 * (v9 / 2);
    v22 = (unsigned __int16 *)(*(_QWORD *)v21 + *(unsigned __int16 *)(*(_QWORD *)v21 + 2LL));
    v23 = v7 + *(unsigned __int16 *)(v7 + 2) - (_QWORD)v22;
    do
    {
      v24 = *(unsigned __int16 *)((char *)v22 + v23);
      v25 = *v22 - v24;
      if ( v25 )
        break;
      ++v22;
    }
    while ( v24 );
    if ( v25 >= 0 )
    {
      v9 /= 2LL;
    }
    else
    {
      v20 = v21 + 8;
      v9 += -1 - v9 / 2;
    }
  }
  v26 = v10 + 8;
  v27 = (8 * v5 - (8 * (v5 / 2) + 8)) >> 3;
  while ( v27 > 0 )
  {
    v28 = v26 + 8 * (v27 / 2);
    v29 = (unsigned __int16 *)(v7 + *(unsigned __int16 *)(v7 + 2));
    do
    {
      v30 = *(unsigned __int16 *)((char *)v29
                                + *(_QWORD *)v28
                                + *(unsigned __int16 *)(*(_QWORD *)v28 + 2LL)
                                - (v7
                                 + *(unsigned __int16 *)(v7 + 2)));
      v31 = *v29 - v30;
      if ( v31 )
        break;
      ++v29;
    }
    while ( v30 );
    if ( v31 < 0 )
    {
      v27 /= 2LL;
    }
    else
    {
      v26 = v28 + 8;
      v27 += -1 - v27 / 2;
    }
  }
  *a1 = v20;
  a1[1] = v26;
  return a1;
}
