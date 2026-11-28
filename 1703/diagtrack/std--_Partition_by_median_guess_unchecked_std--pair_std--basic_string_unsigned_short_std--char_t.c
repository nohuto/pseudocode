/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171168
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801718FC (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 * Callees:
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800C8640 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@QEAAXAEAU12@@Z @ 0x1800CA6F8 (-swap@-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@QEAAXAEAU12@@Z.c)
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801702D4 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        unsigned __int64 *a1,
        _BYTE *a2,
        unsigned __int64 a3)
{
  _BYTE *v3; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbp
  __int128 *v11; // r15
  unsigned int v12; // eax
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rcx
  bool v20; // zf
  unsigned __int64 v21; // r15
  unsigned int v22; // eax
  _OWORD *v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int128 v27; // xmm1
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int128 v33; // xmm1
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // r15
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned __int64 *result; // rax

  v3 = a2;
  v5 = (unsigned __int64)&a2[40 * ((__int64)(a3 - (_QWORD)a2) / 80)];
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
    v3,
    &v3[40 * ((__int64)(a3 - (_QWORD)a2) / 80)],
    (char *)(a3 - 40));
  v6 = v5 + 40;
  while ( (unsigned __int64)v3 < v5 )
  {
    v7 = *(_DWORD *)(v5 + 32);
    if ( *(_DWORD *)(v5 - 8) > v7 || v7 > *(_DWORD *)(v5 - 8) )
      break;
    v5 -= 40LL;
  }
  if ( v6 < a3 )
  {
    v8 = *(_DWORD *)(v5 + 32);
    do
    {
      if ( *(_DWORD *)(v6 + 32) > v8 )
        break;
      if ( v8 > *(_DWORD *)(v6 + 32) )
        break;
      v6 += 40LL;
    }
    while ( v6 < a3 );
  }
  v9 = v6;
  v10 = v5;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v9 < a3 )
      {
        v11 = (__int128 *)(v6 - 40);
        do
        {
          v12 = *(_DWORD *)(v9 + 32);
          if ( *(_DWORD *)(v5 + 32) <= v12 )
          {
            if ( v12 > *(_DWORD *)(v5 + 32) )
              break;
            v13 = v6;
            v11 = (__int128 *)((char *)v11 + 40);
            v6 += 40LL;
            if ( v13 != v9 && v11 != (__int128 *)v9 )
            {
              if ( *((_QWORD *)v11 + 3) < 8uLL )
              {
                if ( *(_QWORD *)(v9 + 24) < 8uLL )
                {
                  v17 = *v11;
                  *v11 = *(_OWORD *)v9;
                  *(_OWORD *)v9 = v17;
                }
                else
                {
                  v16 = *(_QWORD *)v9;
                  memcpy_0((void *)v9, v11, 2LL * *((_QWORD *)v11 + 2) + 2);
                  *(_QWORD *)v11 = v16;
                }
              }
              else if ( *(_QWORD *)(v9 + 24) < 8uLL )
              {
                v15 = *(_QWORD *)v11;
                memcpy_0(v11, (const void *)v9, 2LL * *(_QWORD *)(v9 + 16) + 2);
                *(_QWORD *)v9 = v15;
              }
              else
              {
                v14 = *(_QWORD *)v11;
                *(_QWORD *)v11 = *(_QWORD *)v9;
                *(_QWORD *)v9 = v14;
              }
              v18 = *((_QWORD *)v11 + 2);
              *((_QWORD *)v11 + 2) = *(_QWORD *)(v9 + 16);
              *(_QWORD *)(v9 + 16) = v18;
              v19 = *((_QWORD *)v11 + 3);
              *((_QWORD *)v11 + 3) = *(_QWORD *)(v9 + 24);
              *(_QWORD *)(v9 + 24) = v19;
              LODWORD(v19) = *((_DWORD *)v11 + 8);
              *((_DWORD *)v11 + 8) = *(_DWORD *)(v9 + 32);
              *(_DWORD *)(v9 + 32) = v19;
            }
          }
          v9 += 40LL;
        }
        while ( v9 < a3 );
        v3 = a2;
      }
      v20 = v10 == (_QWORD)v3;
      if ( v10 <= (unsigned __int64)v3 )
        goto LABEL_45;
      v21 = v10 - 16;
      do
      {
        v22 = *(_DWORD *)(v5 + 32);
        if ( *(_DWORD *)(v21 + 8) <= v22 )
        {
          if ( v22 > *(_DWORD *)(v21 + 8) )
            break;
          v5 -= 40LL;
          v23 = (_OWORD *)(v21 - 24);
          if ( v5 != v21 - 24 )
          {
            if ( *(_QWORD *)(v5 + 24) < 8uLL )
            {
              if ( *(_QWORD *)v21 < 8uLL )
              {
                v27 = *(_OWORD *)v5;
                *(_OWORD *)v5 = *v23;
                *v23 = v27;
                goto LABEL_42;
              }
              v26 = *(_QWORD *)v23;
              memcpy_0((void *)(v21 - 24), (const void *)v5, 2LL * *(_QWORD *)(v5 + 16) + 2);
              *(_QWORD *)v5 = v26;
            }
            else
            {
              if ( *(_QWORD *)v21 >= 8uLL )
              {
                v24 = *(_QWORD *)v5;
                *(_QWORD *)v5 = *(_QWORD *)v23;
                *(_QWORD *)v23 = v24;
LABEL_42:
                v28 = *(_QWORD *)(v5 + 16);
                *(_QWORD *)(v5 + 16) = *(_QWORD *)(v21 - 8);
                *(_QWORD *)(v21 - 8) = v28;
                v29 = *(_QWORD *)(v5 + 24);
                *(_QWORD *)(v5 + 24) = *(_QWORD *)v21;
                *(_QWORD *)v21 = v29;
                LODWORD(v29) = *(_DWORD *)(v5 + 32);
                *(_DWORD *)(v5 + 32) = *(_DWORD *)(v21 + 8);
                *(_DWORD *)(v21 + 8) = v29;
                goto LABEL_43;
              }
              v25 = *(_QWORD *)v5;
              memcpy_0((void *)v5, (const void *)(v21 - 24), 2LL * *(_QWORD *)(v21 - 8) + 2);
              *(_QWORD *)v23 = v25;
            }
            v3 = a2;
            goto LABEL_42;
          }
        }
LABEL_43:
        v10 -= 40LL;
        v21 -= 40LL;
      }
      while ( (unsigned __int64)v3 < v10 );
      v20 = v10 == (_QWORD)v3;
LABEL_45:
      if ( !v20 )
      {
        v10 -= 40LL;
        if ( v9 == a3 )
        {
          v5 -= 40LL;
          if ( v10 != v5 )
          {
            std::wstring::_Swap_bx((__int128 *)v10, (__int128 *)v5);
            v40 = *(_QWORD *)(v10 + 16);
            *(_QWORD *)(v10 + 16) = *(_QWORD *)(v5 + 16);
            *(_QWORD *)(v5 + 16) = v40;
            v41 = *(_QWORD *)(v10 + 24);
            *(_QWORD *)(v10 + 24) = *(_QWORD *)(v5 + 24);
            *(_QWORD *)(v5 + 24) = v41;
            LODWORD(v41) = *(_DWORD *)(v10 + 32);
            *(_DWORD *)(v10 + 32) = *(_DWORD *)(v5 + 32);
            *(_DWORD *)(v5 + 32) = v41;
          }
          v6 -= 40LL;
          if ( v5 != v6 )
          {
            std::wstring::_Swap_bx((__int128 *)v5, (__int128 *)v6);
            v42 = *(_QWORD *)(v5 + 16);
            *(_QWORD *)(v5 + 16) = *(_QWORD *)(v6 + 16);
            *(_QWORD *)(v6 + 16) = v42;
            v43 = *(_QWORD *)(v5 + 24);
            *(_QWORD *)(v5 + 24) = *(_QWORD *)(v6 + 24);
            *(_QWORD *)(v6 + 24) = v43;
            LODWORD(v43) = *(_DWORD *)(v5 + 32);
            *(_DWORD *)(v5 + 32) = *(_DWORD *)(v6 + 32);
            *(_DWORD *)(v6 + 32) = v43;
          }
        }
        else
        {
          std::pair<std::wstring,unsigned long>::swap(v9, v10);
          v9 += 40LL;
        }
        continue;
      }
      break;
    }
    if ( v9 != a3 )
    {
      if ( v6 != v9 && v5 != v6 )
      {
        if ( *(_QWORD *)(v5 + 24) < 8uLL )
        {
          if ( *(_QWORD *)(v6 + 24) < 8uLL )
          {
            v33 = *(_OWORD *)v5;
            *(_OWORD *)v5 = *(_OWORD *)v6;
            *(_OWORD *)v6 = v33;
          }
          else
          {
            v32 = *(_QWORD *)v6;
            memcpy_0((void *)v6, (const void *)v5, 2LL * *(_QWORD *)(v5 + 16) + 2);
            *(_QWORD *)v5 = v32;
          }
        }
        else if ( *(_QWORD *)(v6 + 24) < 8uLL )
        {
          v31 = *(_QWORD *)v5;
          memcpy_0((void *)v5, (const void *)v6, 2LL * *(_QWORD *)(v6 + 16) + 2);
          *(_QWORD *)v6 = v31;
        }
        else
        {
          v30 = *(_QWORD *)v5;
          *(_QWORD *)v5 = *(_QWORD *)v6;
          *(_QWORD *)v6 = v30;
        }
        v34 = *(_QWORD *)(v5 + 16);
        *(_QWORD *)(v5 + 16) = *(_QWORD *)(v6 + 16);
        *(_QWORD *)(v6 + 16) = v34;
        v35 = *(_QWORD *)(v5 + 24);
        *(_QWORD *)(v5 + 24) = *(_QWORD *)(v6 + 24);
        *(_QWORD *)(v6 + 24) = v35;
        LODWORD(v35) = *(_DWORD *)(v5 + 32);
        *(_DWORD *)(v5 + 32) = *(_DWORD *)(v6 + 32);
        *(_DWORD *)(v6 + 32) = v35;
      }
      v36 = v9;
      v37 = v5;
      v5 += 40LL;
      v9 += 40LL;
      v6 += 40LL;
      if ( v37 != v36 )
      {
        std::wstring::_Swap_bx((__int128 *)v37, (__int128 *)v36);
        v38 = *(_QWORD *)(v37 + 16);
        *(_QWORD *)(v37 + 16) = *(_QWORD *)(v36 + 16);
        *(_QWORD *)(v36 + 16) = v38;
        v39 = *(_QWORD *)(v37 + 24);
        *(_QWORD *)(v37 + 24) = *(_QWORD *)(v36 + 24);
        *(_QWORD *)(v36 + 24) = v39;
        LODWORD(v39) = *(_DWORD *)(v37 + 32);
        *(_DWORD *)(v37 + 32) = *(_DWORD *)(v36 + 32);
        *(_DWORD *)(v36 + 32) = v39;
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
