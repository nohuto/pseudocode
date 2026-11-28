/*
 * XREFs of std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D820
 * Callers:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D568 (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 * Callees:
 *     std::_Median_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D3FC (std--_Median_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 */

unsigned int **__fastcall std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
        unsigned int **a1,
        unsigned int *a2,
        unsigned __int64 a3)
{
  unsigned int *v6; // rbx
  unsigned int *v7; // r10
  unsigned int *v8; // rax
  unsigned int v9; // eax
  unsigned int *v10; // r11
  unsigned int *v11; // r9
  __int128 v12; // xmm2
  unsigned int v13; // edx
  __int128 v14; // xmm3
  __int128 v15; // xmm4
  __int64 v16; // xmm5_8
  bool v17; // zf
  unsigned int *v18; // rdx
  unsigned int v19; // ecx
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  __int128 v22; // xmm4
  __int64 v23; // xmm5_8
  unsigned int v24; // ecx
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int128 v27; // xmm4
  __int64 v28; // xmm5_8
  unsigned int *v29; // rdx
  __int128 v30; // xmm2
  unsigned int v31; // ecx
  __int128 v32; // xmm3
  __int128 v33; // xmm4
  __int64 v34; // xmm5_8
  unsigned int v35; // ecx
  __int128 v36; // xmm2
  __int128 v37; // xmm3
  __int128 v38; // xmm4
  __int64 v39; // xmm5_8
  __int128 v40; // xmm2
  unsigned int v41; // ecx
  __int128 v42; // xmm3
  __int128 v43; // xmm4
  __int64 v44; // xmm5_8
  unsigned int v45; // ecx
  __int128 v46; // xmm2
  __int128 v47; // xmm3
  __int128 v48; // xmm4
  __int64 v49; // xmm5_8
  unsigned int **result; // rax

  v6 = &a2[15 * ((__int64)(a3 - (_QWORD)a2) / 120)];
  std::_Median_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
    a2,
    &a2[15 * ((__int64)(a3 - (_QWORD)a2) / 120)],
    (__int128 *)(a3 - 60));
  v7 = v6 + 15;
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 15;
      if ( *(v6 - 15) > *v6 )
        break;
      if ( *v6 > *v8 )
        break;
      v6 -= 15;
    }
    while ( a2 < v8 );
  }
  if ( (unsigned __int64)v7 < a3 )
  {
    v9 = *v6;
    do
    {
      if ( *v7 > v9 )
        break;
      if ( v9 > *v7 )
        break;
      v7 += 15;
    }
    while ( (unsigned __int64)v7 < a3 );
  }
  v10 = v7;
  v11 = v6;
  while ( 1 )
  {
    if ( (unsigned __int64)v10 < a3 )
    {
      if ( *v6 > *v10 )
        goto LABEL_15;
      if ( *v10 <= *v6 )
      {
        v12 = *(_OWORD *)v7;
        v13 = v7[14];
        v14 = *((_OWORD *)v7 + 1);
        v15 = *((_OWORD *)v7 + 2);
        v16 = *((_QWORD *)v7 + 6);
        *(_OWORD *)v7 = *(_OWORD *)v10;
        *((_OWORD *)v7 + 1) = *((_OWORD *)v10 + 1);
        *((_OWORD *)v7 + 2) = *((_OWORD *)v10 + 2);
        *((_QWORD *)v7 + 6) = *((_QWORD *)v10 + 6);
        v7[14] = v10[14];
        *(_OWORD *)v10 = v12;
        *((_OWORD *)v10 + 1) = v14;
        *((_OWORD *)v10 + 2) = v15;
        *((_QWORD *)v10 + 6) = v16;
        v10[14] = v13;
LABEL_14:
        v7 += 15;
        goto LABEL_15;
      }
    }
    v17 = v11 == a2;
    if ( v11 > a2 )
    {
      v18 = v11 - 15;
      do
      {
        if ( *v18 <= *v6 )
        {
          if ( *v6 > *v18 )
            break;
          v19 = *(v6 - 1);
          v6 -= 15;
          v20 = *(_OWORD *)v6;
          v21 = *((_OWORD *)v6 + 1);
          v22 = *((_OWORD *)v6 + 2);
          v23 = *((_QWORD *)v6 + 6);
          *(_OWORD *)v6 = *(_OWORD *)v18;
          *((_OWORD *)v6 + 1) = *((_OWORD *)v18 + 1);
          *((_OWORD *)v6 + 2) = *((_OWORD *)v18 + 2);
          *((_QWORD *)v6 + 6) = *((_QWORD *)v18 + 6);
          v6[14] = v18[14];
          *(_OWORD *)v18 = v20;
          *((_OWORD *)v18 + 1) = v21;
          *((_OWORD *)v18 + 2) = v22;
          *((_QWORD *)v18 + 6) = v23;
          v18[14] = v19;
        }
        v11 -= 15;
        v18 -= 15;
      }
      while ( a2 < v11 );
      v17 = v11 == a2;
    }
    if ( v17 )
      break;
    v11 -= 15;
    if ( v10 == (unsigned int *)a3 )
    {
      v6 -= 15;
      if ( v11 != v6 )
      {
        v35 = v11[14];
        v36 = *(_OWORD *)v11;
        v37 = *((_OWORD *)v11 + 1);
        v38 = *((_OWORD *)v11 + 2);
        v39 = *((_QWORD *)v11 + 6);
        *(_OWORD *)v11 = *(_OWORD *)v6;
        *((_OWORD *)v11 + 1) = *((_OWORD *)v6 + 1);
        *((_OWORD *)v11 + 2) = *((_OWORD *)v6 + 2);
        *((_QWORD *)v11 + 6) = *((_QWORD *)v6 + 6);
        v11[14] = v6[14];
        *(_OWORD *)v6 = v36;
        *((_OWORD *)v6 + 1) = v37;
        *((_OWORD *)v6 + 2) = v38;
        *((_QWORD *)v6 + 6) = v39;
        v6[14] = v35;
      }
      v40 = *(_OWORD *)v6;
      v41 = v6[14];
      v7 -= 15;
      v42 = *((_OWORD *)v6 + 1);
      v43 = *((_OWORD *)v6 + 2);
      v44 = *((_QWORD *)v6 + 6);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *((_OWORD *)v6 + 2) = *((_OWORD *)v7 + 2);
      *((_QWORD *)v6 + 6) = *((_QWORD *)v7 + 6);
      v6[14] = v7[14];
      *(_OWORD *)v7 = v40;
      *((_OWORD *)v7 + 1) = v42;
      *((_OWORD *)v7 + 2) = v43;
      *((_QWORD *)v7 + 6) = v44;
      v7[14] = v41;
    }
    else
    {
      v45 = v10[14];
      v46 = *(_OWORD *)v10;
      v47 = *((_OWORD *)v10 + 1);
      v48 = *((_OWORD *)v10 + 2);
      v49 = *((_QWORD *)v10 + 6);
      *(_OWORD *)v10 = *(_OWORD *)v11;
      *((_OWORD *)v10 + 1) = *((_OWORD *)v11 + 1);
      *((_OWORD *)v10 + 2) = *((_OWORD *)v11 + 2);
      *((_QWORD *)v10 + 6) = *((_QWORD *)v11 + 6);
      v10[14] = v11[14];
      *(_OWORD *)v11 = v46;
      *((_OWORD *)v11 + 1) = v47;
      *((_OWORD *)v11 + 2) = v48;
      *((_QWORD *)v11 + 6) = v49;
      v11[14] = v45;
LABEL_15:
      v10 += 15;
    }
  }
  if ( v10 != (unsigned int *)a3 )
  {
    if ( v7 != v10 )
    {
      v24 = v6[14];
      v25 = *(_OWORD *)v6;
      v26 = *((_OWORD *)v6 + 1);
      v27 = *((_OWORD *)v6 + 2);
      v28 = *((_QWORD *)v6 + 6);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *((_OWORD *)v6 + 2) = *((_OWORD *)v7 + 2);
      *((_QWORD *)v6 + 6) = *((_QWORD *)v7 + 6);
      v6[14] = v7[14];
      *(_OWORD *)v7 = v25;
      *((_OWORD *)v7 + 1) = v26;
      *((_OWORD *)v7 + 2) = v27;
      *((_QWORD *)v7 + 6) = v28;
      v7[14] = v24;
    }
    v29 = v6;
    v6 += 15;
    v30 = *(_OWORD *)v29;
    v31 = v29[14];
    v32 = *((_OWORD *)v29 + 1);
    v33 = *((_OWORD *)v29 + 2);
    v34 = *((_QWORD *)v29 + 6);
    *(_OWORD *)v29 = *(_OWORD *)v10;
    *((_OWORD *)v29 + 1) = *((_OWORD *)v10 + 1);
    *((_OWORD *)v29 + 2) = *((_OWORD *)v10 + 2);
    *((_QWORD *)v29 + 6) = *((_QWORD *)v10 + 6);
    v29[14] = v10[14];
    *(_OWORD *)v10 = v30;
    *((_OWORD *)v10 + 1) = v32;
    *((_OWORD *)v10 + 2) = v33;
    *((_QWORD *)v10 + 6) = v34;
    v10[14] = v31;
    goto LABEL_14;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
