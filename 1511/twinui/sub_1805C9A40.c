/*
 * XREFs of sub_1805C9A40 @ 0x1805C9A40
 * Callers:
 *     sub_1805C2480 @ 0x1805C2480 (sub_1805C2480.c)
 * Callees:
 *     sub_1805C9CEC @ 0x1805C9CEC (sub_1805C9CEC.c)
 */

bool __fastcall sub_1805C9A40(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  _DWORD *v9; // rdx
  int v10; // eax
  int v11; // r8d
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  *(_QWORD *)&v13 = 0LL;
  if ( (int)sub_1805C9CEC(a1, 1LL, &v13) >= 0 )
  {
    v9 = (_DWORD *)v13;
    v10 = *a2;
    v13 = *(_OWORD *)(v13 + 56);
    if ( *v9 != v10 || (int)v13 % *(_DWORD *)(a4 + 88) || DWORD1(v13) )
    {
      v11 = *(_DWORD *)(a1 + 48) * *(_DWORD *)(a4 + 88);
      if ( DWORD2(v13) == v11
        || DWORD2(v13)
         + _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(a2 + 14), 8))
         - _mm_cvtsi128_si32(*(__m128i *)(a2 + 14)) > v11 )
      {
        return (int)(_mm_srli_si128(*(__m128i *)(a2 + 56LL), 8).m128i_i32[1]
                   + HIDWORD(v13)
                   - HIDWORD(*((_QWORD *)a2 + 7))) > *(_DWORD *)(a3 + 4);
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
