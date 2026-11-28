/*
 * XREFs of std::_Insertion_sort1_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182__TaihangCore::UDXENTRY_ @ 0x18022D134
 * Callers:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D568 (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Insertion_sort1_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182__TaihangCore::UDXENTRY_(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // r8
  __m128i v4; // xmm2
  int v5; // ebx
  __int64 v6; // r9
  __int128 v7; // xmm3
  __int64 v8; // rdx
  __int128 v9; // xmm4
  __int64 v10; // xmm5_8
  unsigned int v11; // r11d
  __int64 result; // rax

  if ( a1 != a2 )
  {
    for ( i = a1 + 60; i != a2; i += 60LL )
    {
      v4 = *(__m128i *)i;
      v5 = *(_DWORD *)(i + 56);
      v6 = i;
      v7 = *(_OWORD *)(i + 16);
      v8 = i;
      v9 = *(_OWORD *)(i + 32);
      v10 = *(_QWORD *)(i + 48);
      v11 = _mm_cvtsi128_si32(*(__m128i *)i);
      if ( v11 <= *(_DWORD *)a1 )
      {
        while ( 1 )
        {
          v8 -= 60LL;
          if ( v11 <= *(_DWORD *)v8 )
            break;
          *(_OWORD *)v6 = *(_OWORD *)v8;
          *(_OWORD *)(v6 + 16) = *(_OWORD *)(v8 + 16);
          *(_OWORD *)(v6 + 32) = *(_OWORD *)(v8 + 32);
          *(_QWORD *)(v6 + 48) = *(_QWORD *)(v8 + 48);
          result = *(unsigned int *)(v8 + 56);
          *(_DWORD *)(v6 + 56) = result;
          v6 = v8;
        }
        *(__m128i *)v6 = v4;
        *(_OWORD *)(v6 + 16) = v7;
        *(_OWORD *)(v6 + 32) = v9;
        *(_QWORD *)(v6 + 48) = v10;
        *(_DWORD *)(v6 + 56) = v5;
      }
      else
      {
        if ( a1 != i )
        {
          do
          {
            v8 -= 60LL;
            *(_OWORD *)(v8 + 60) = *(_OWORD *)v8;
            *(_OWORD *)(v8 + 76) = *(_OWORD *)(v8 + 16);
            *(_OWORD *)(v8 + 92) = *(_OWORD *)(v8 + 32);
            *(_QWORD *)(v8 + 108) = *(_QWORD *)(v8 + 48);
            result = *(unsigned int *)(v8 + 56);
            *(_DWORD *)(v8 + 116) = result;
          }
          while ( v8 != a1 );
        }
        *(__m128i *)a1 = v4;
        *(_OWORD *)(a1 + 16) = v7;
        *(_OWORD *)(a1 + 32) = v9;
        *(_QWORD *)(a1 + 48) = v10;
        *(_DWORD *)(a1 + 56) = v5;
      }
    }
  }
  return result;
}
