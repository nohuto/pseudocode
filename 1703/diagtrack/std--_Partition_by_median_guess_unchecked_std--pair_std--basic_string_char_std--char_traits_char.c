/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD204
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD9A8 (std--_Sort_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_cha.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180028A08 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DB210 (std--_Guess_median_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--alloca.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  char *v5; // rdi
  char *v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // eax
  char *v9; // r14
  char *v10; // rbp
  __int128 *v11; // r15
  unsigned int v12; // eax
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rcx
  bool v20; // zf
  char *v21; // r15
  unsigned int v22; // eax
  char *v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int128 v27; // xmm1
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rbx
  void *v32; // rbx
  __int128 v33; // xmm1
  __int64 v34; // rcx
  __int64 v35; // rcx
  char *v36; // rbx
  char *v37; // r15
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  char **result; // rax

  v3 = a2;
  v5 = &a2[40 * ((__int64)(a3 - (_QWORD)a2) / 80)];
  std::_Guess_median_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
    a2,
    v5,
    (char *)(a3 - 40));
  v6 = v5 + 40;
  while ( v3 < v5 )
  {
    v7 = *((_DWORD *)v5 + 8);
    if ( *((_DWORD *)v5 - 2) > v7 || v7 > *((_DWORD *)v5 - 2) )
      break;
    v5 -= 40;
  }
  if ( (unsigned __int64)v6 < a3 )
  {
    v8 = *((_DWORD *)v5 + 8);
    do
    {
      if ( *((_DWORD *)v6 + 8) > v8 )
        break;
      if ( v8 > *((_DWORD *)v6 + 8) )
        break;
      v6 += 40;
    }
    while ( (unsigned __int64)v6 < a3 );
  }
  v9 = v6;
  v10 = v5;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( (unsigned __int64)v9 < a3 )
      {
        v11 = (__int128 *)(v6 - 40);
        do
        {
          v12 = *((_DWORD *)v9 + 8);
          if ( *((_DWORD *)v5 + 8) <= v12 )
          {
            if ( v12 > *((_DWORD *)v5 + 8) )
              break;
            v13 = v6;
            v11 = (__int128 *)((char *)v11 + 40);
            v6 += 40;
            if ( v13 != v9 && v11 != (__int128 *)v9 )
            {
              if ( *((_QWORD *)v11 + 3) < 0x10uLL )
              {
                if ( *((_QWORD *)v9 + 3) < 0x10uLL )
                {
                  v17 = *v11;
                  *v11 = *(_OWORD *)v9;
                  *(_OWORD *)v9 = v17;
                }
                else
                {
                  v16 = *(_QWORD *)v9;
                  memcpy_0(v9, v11, *((_QWORD *)v11 + 2) + 1LL);
                  *(_QWORD *)v11 = v16;
                }
              }
              else if ( *((_QWORD *)v9 + 3) < 0x10uLL )
              {
                v15 = *(_QWORD *)v11;
                memcpy_0(v11, v9, *((_QWORD *)v9 + 2) + 1LL);
                *(_QWORD *)v9 = v15;
              }
              else
              {
                v14 = *(_QWORD *)v11;
                *(_QWORD *)v11 = *(_QWORD *)v9;
                *(_QWORD *)v9 = v14;
              }
              v18 = *((_QWORD *)v11 + 2);
              *((_QWORD *)v11 + 2) = *((_QWORD *)v9 + 2);
              *((_QWORD *)v9 + 2) = v18;
              v19 = *((_QWORD *)v11 + 3);
              *((_QWORD *)v11 + 3) = *((_QWORD *)v9 + 3);
              *((_QWORD *)v9 + 3) = v19;
              LODWORD(v19) = *((_DWORD *)v11 + 8);
              *((_DWORD *)v11 + 8) = *((_DWORD *)v9 + 8);
              *((_DWORD *)v9 + 8) = v19;
            }
          }
          v9 += 40;
        }
        while ( (unsigned __int64)v9 < a3 );
        v3 = a2;
      }
      v20 = v10 == v3;
      if ( v10 <= v3 )
        goto LABEL_45;
      v21 = v10 - 16;
      do
      {
        v22 = *((_DWORD *)v5 + 8);
        if ( *((_DWORD *)v21 + 2) <= v22 )
        {
          if ( v22 > *((_DWORD *)v21 + 2) )
            break;
          v5 -= 40;
          v23 = v21 - 24;
          if ( v5 != v21 - 24 )
          {
            if ( *((_QWORD *)v5 + 3) < 0x10uLL )
            {
              if ( *(_QWORD *)v21 < 0x10uLL )
              {
                v27 = *(_OWORD *)v5;
                *(_OWORD *)v5 = *(_OWORD *)v23;
                *(_OWORD *)v23 = v27;
                goto LABEL_42;
              }
              v26 = *(_QWORD *)v23;
              memcpy_0(v21 - 24, v5, *((_QWORD *)v5 + 2) + 1LL);
              *(_QWORD *)v5 = v26;
            }
            else
            {
              if ( *(_QWORD *)v21 >= 0x10uLL )
              {
                v24 = *(_QWORD *)v5;
                *(_QWORD *)v5 = *(_QWORD *)v23;
                *(_QWORD *)v23 = v24;
LABEL_42:
                v28 = *((_QWORD *)v5 + 2);
                *((_QWORD *)v5 + 2) = *((_QWORD *)v21 - 1);
                *((_QWORD *)v21 - 1) = v28;
                v29 = *((_QWORD *)v5 + 3);
                *((_QWORD *)v5 + 3) = *(_QWORD *)v21;
                *(_QWORD *)v21 = v29;
                LODWORD(v29) = *((_DWORD *)v5 + 8);
                *((_DWORD *)v5 + 8) = *((_DWORD *)v21 + 2);
                *((_DWORD *)v21 + 2) = v29;
                goto LABEL_43;
              }
              v25 = *(_QWORD *)v5;
              memcpy_0(v5, v21 - 24, *((_QWORD *)v21 - 1) + 1LL);
              *(_QWORD *)v23 = v25;
            }
            v3 = a2;
            goto LABEL_42;
          }
        }
LABEL_43:
        v10 -= 40;
        v21 -= 40;
      }
      while ( v3 < v10 );
      v20 = v10 == v3;
LABEL_45:
      if ( !v20 )
      {
        v10 -= 40;
        if ( v9 == (char *)a3 )
        {
          v5 -= 40;
          if ( v10 != v5 )
          {
            std::string::_Swap_bx((void **)v10, (void **)v5);
            v40 = *((_QWORD *)v10 + 2);
            *((_QWORD *)v10 + 2) = *((_QWORD *)v5 + 2);
            *((_QWORD *)v5 + 2) = v40;
            v41 = *((_QWORD *)v10 + 3);
            *((_QWORD *)v10 + 3) = *((_QWORD *)v5 + 3);
            *((_QWORD *)v5 + 3) = v41;
            LODWORD(v41) = *((_DWORD *)v10 + 8);
            *((_DWORD *)v10 + 8) = *((_DWORD *)v5 + 8);
            *((_DWORD *)v5 + 8) = v41;
          }
          v6 -= 40;
          if ( v5 != v6 )
          {
            std::string::_Swap_bx((void **)v5, (void **)v6);
            v42 = *((_QWORD *)v5 + 2);
            *((_QWORD *)v5 + 2) = *((_QWORD *)v6 + 2);
            *((_QWORD *)v6 + 2) = v42;
            v43 = *((_QWORD *)v5 + 3);
            *((_QWORD *)v5 + 3) = *((_QWORD *)v6 + 3);
            *((_QWORD *)v6 + 3) = v43;
            LODWORD(v43) = *((_DWORD *)v5 + 8);
            *((_DWORD *)v5 + 8) = *((_DWORD *)v6 + 8);
            *((_DWORD *)v6 + 8) = v43;
          }
        }
        else
        {
          if ( v9 != v10 )
          {
            std::string::_Swap_bx((void **)v9, (void **)v10);
            v44 = *((_QWORD *)v9 + 2);
            *((_QWORD *)v9 + 2) = *((_QWORD *)v10 + 2);
            *((_QWORD *)v10 + 2) = v44;
            v45 = *((_QWORD *)v9 + 3);
            *((_QWORD *)v9 + 3) = *((_QWORD *)v10 + 3);
            *((_QWORD *)v10 + 3) = v45;
            LODWORD(v45) = *((_DWORD *)v9 + 8);
            *((_DWORD *)v9 + 8) = *((_DWORD *)v10 + 8);
            *((_DWORD *)v10 + 8) = v45;
          }
          v9 += 40;
        }
        continue;
      }
      break;
    }
    if ( v9 != (char *)a3 )
    {
      if ( v6 != v9 && v5 != v6 )
      {
        if ( *((_QWORD *)v5 + 3) < 0x10uLL )
        {
          if ( *((_QWORD *)v6 + 3) < 0x10uLL )
          {
            v33 = *(_OWORD *)v5;
            *(_OWORD *)v5 = *(_OWORD *)v6;
            *(_OWORD *)v6 = v33;
          }
          else
          {
            v32 = *(void **)v6;
            memcpy_0(v6, v5, *((_QWORD *)v5 + 2) + 1LL);
            *(_QWORD *)v5 = v32;
          }
        }
        else if ( *((_QWORD *)v6 + 3) < 0x10uLL )
        {
          v31 = *(_QWORD *)v5;
          memcpy_0(v5, v6, *((_QWORD *)v6 + 2) + 1LL);
          *(_QWORD *)v6 = v31;
        }
        else
        {
          v30 = *(_QWORD *)v5;
          *(_QWORD *)v5 = *(_QWORD *)v6;
          *(_QWORD *)v6 = v30;
        }
        v34 = *((_QWORD *)v5 + 2);
        *((_QWORD *)v5 + 2) = *((_QWORD *)v6 + 2);
        *((_QWORD *)v6 + 2) = v34;
        v35 = *((_QWORD *)v5 + 3);
        *((_QWORD *)v5 + 3) = *((_QWORD *)v6 + 3);
        *((_QWORD *)v6 + 3) = v35;
        LODWORD(v35) = *((_DWORD *)v5 + 8);
        *((_DWORD *)v5 + 8) = *((_DWORD *)v6 + 8);
        *((_DWORD *)v6 + 8) = v35;
      }
      v36 = v9;
      v37 = v5;
      v5 += 40;
      v9 += 40;
      v6 += 40;
      if ( v37 != v36 )
      {
        std::string::_Swap_bx((void **)v37, (void **)v36);
        v38 = *((_QWORD *)v37 + 2);
        *((_QWORD *)v37 + 2) = *((_QWORD *)v36 + 2);
        *((_QWORD *)v36 + 2) = v38;
        v39 = *((_QWORD *)v37 + 3);
        *((_QWORD *)v37 + 3) = *((_QWORD *)v36 + 3);
        *((_QWORD *)v36 + 3) = v39;
        LODWORD(v39) = *((_DWORD *)v37 + 8);
        *((_DWORD *)v37 + 8) = *((_DWORD *)v36 + 8);
        *((_DWORD *)v36 + 8) = v39;
      }
      v3 = a2;
      continue;
    }
    break;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
