/*
 * XREFs of std::_Partition_by_median_guess_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3690
 * Callers:
 *     std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3998 (std--_Sort_unchecked1_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64__lambda_8.c)
 * Callees:
 *     std::_Guess_median_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3218 (std--_Guess_median_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64__lambda_86.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r10
  _QWORD *v12; // r11
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  bool v16; // zf
  _QWORD *v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int64 *result; // rax

  v6 = a2 + 8 * (((__int64)(a3 - a2) >> 3) / 2);
  std::_Guess_median_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
    a2,
    v6,
    a3 - 8);
  v7 = v6 + 8;
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 8;
      v9 = *(_QWORD *)(*(_QWORD *)(v6 - 8) + 24LL);
      if ( v9 < *(_QWORD *)(*(_QWORD *)v6 + 24LL) )
        break;
      if ( *(_QWORD *)(*(_QWORD *)v6 + 24LL) < v9 )
        break;
      v6 -= 8LL;
    }
    while ( a2 < v8 );
  }
  if ( v7 < a3 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
    do
    {
      if ( *(_QWORD *)(*(_QWORD *)v7 + 24LL) < v10 )
        break;
      if ( v10 < *(_QWORD *)(*(_QWORD *)v7 + 24LL) )
        break;
      v7 += 8LL;
    }
    while ( v7 < a3 );
  }
  v11 = v7;
  v12 = (_QWORD *)v6;
  while ( 1 )
  {
    while ( v11 < a3 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)v11 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v6 + 24LL) < v13 )
        goto LABEL_15;
      if ( v13 < *(_QWORD *)(*(_QWORD *)v6 + 24LL) )
        break;
      v14 = v7;
      v7 += 8LL;
      if ( v14 != v11 )
      {
        v15 = *(_QWORD *)(v7 - 8);
        *(_QWORD *)(v7 - 8) = *(_QWORD *)v11;
        *(_QWORD *)v11 = v15;
      }
LABEL_15:
      v11 += 8LL;
    }
    v16 = v12 == (_QWORD *)a2;
    if ( (unsigned __int64)v12 > a2 )
    {
      v17 = v12 - 1;
      do
      {
        v18 = *v17;
        v19 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
        if ( *(_QWORD *)(*v17 + 24LL) >= v19 )
        {
          if ( v19 < *(_QWORD *)(v18 + 24) )
            break;
          v6 -= 8LL;
          if ( (_QWORD *)v6 != v17 )
          {
            v20 = *(_QWORD *)v6;
            *(_QWORD *)v6 = v18;
            *v17 = v20;
          }
        }
        --v12;
        --v17;
      }
      while ( a2 < (unsigned __int64)v12 );
      v16 = v12 == (_QWORD *)a2;
    }
    if ( v16 )
      break;
    --v12;
    if ( v11 != a3 )
    {
      v26 = *(_QWORD *)v11;
      *(_QWORD *)v11 = *v12;
      *v12 = v26;
      goto LABEL_15;
    }
    v6 -= 8LL;
    if ( v12 != (_QWORD *)v6 )
    {
      v24 = *v12;
      *v12 = *(_QWORD *)v6;
      *(_QWORD *)v6 = v24;
    }
    v25 = *(_QWORD *)v6;
    v7 -= 8LL;
    *(_QWORD *)v6 = *(_QWORD *)v7;
    *(_QWORD *)v7 = v25;
  }
  if ( v11 != a3 )
  {
    if ( v7 != v11 )
    {
      v21 = *(_QWORD *)v6;
      *(_QWORD *)v6 = *(_QWORD *)v7;
      *(_QWORD *)v7 = v21;
    }
    v22 = (__int64 *)v6;
    v7 += 8LL;
    v6 += 8LL;
    v23 = *v22;
    *v22 = *(_QWORD *)v11;
    *(_QWORD *)v11 = v23;
    goto LABEL_15;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
