/*
 * XREFs of InitializeFunctionAssoc @ 0x1C00062D0
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0006470 (ParseUSBInterfaceAssociationDescriptors.c)
 *     LegacyGroupInterfaces @ 0x1C001D4E0 (LegacyGroupInterfaces.c)
 * Callees:
 *     memset @ 0x1C0008900 (memset.c)
 */

__int64 __fastcall InitializeFunctionAssoc(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v6; // esi
  PVOID PoolWithTag; // rax
  unsigned __int64 *v10; // rbx
  unsigned __int64 v11; // r8
  unsigned __int64 i; // rax
  __m128i v13; // xmm2
  __m128i si128; // xmm4
  __m128i v15; // xmm3
  __int64 v16; // rdx
  __int64 v17; // rcx
  __m128i v18; // xmm1
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // r8

  v6 = 0;
  *(_BYTE *)(a2 + 5) = a3;
  *(_BYTE *)(a2 + 6) = a4;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_DWORD *)a2 = 1668183366;
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 40), 0LL);
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 24), 0LL);
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 56), 0LL);
  PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 8LL * a4, 0x43627355u);
  v10 = (unsigned __int64 *)(a2 + 8);
  *v10 = (unsigned __int64)PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, 8LL * a4);
  v11 = *v10;
  if ( !*v10 )
    return 3221225626LL;
  for ( i = *(_QWORD *)(a1 + 88); i; i += 16LL )
  {
    if ( *(unsigned __int8 *)(*(_QWORD *)i + 2LL) == a3 )
      break;
  }
  v13 = _mm_unpacklo_epi64((__m128i)i, (__m128i)i);
  if ( a4 )
  {
    if ( a4 >= 4 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      if ( v11 > (unsigned __int64)v10 || v11 + 8LL * (a4 - 1) < (unsigned __int64)v10 )
      {
        v15 = _mm_cvtsi32_si128(4u);
        do
        {
          v16 = v6 + 2;
          v17 = v6;
          v18 = _mm_unpacklo_epi32(_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0), si128), (__m128i)0LL);
          v6 += 4;
          *(__m128i *)(v11 + 8 * v17) = _mm_add_epi64(_mm_sll_epi64(v18, v15), v13);
          *(__m128i *)(v11 + 8 * v16) = _mm_add_epi64(
                                          _mm_sll_epi64(
                                            _mm_unpacklo_epi32(
                                              _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v16), 0), si128),
                                              (__m128i)0LL),
                                            v15),
                                          v13);
        }
        while ( v6 < a4 - (a4 & 3) );
      }
    }
    if ( v6 < a4 )
    {
      v19 = 8LL * v6;
      v20 = i + 16LL * v6;
      v21 = a4 - v6;
      do
      {
        v19 += 8LL;
        *(_QWORD *)(v19 + *v10 - 8) = v20;
        v20 += 16LL;
        --v21;
      }
      while ( v21 );
    }
  }
  return 0LL;
}
