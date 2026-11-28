/*
 * XREFs of ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z @ 0x18004E4D8
 * Callers:
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E24C (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E330 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall UtcJsonEtwReader::LookupProcessKey(__int64 a1, __int64 a2, int a3, const char *a4, __m128i *a5)
{
  __m128i v6; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  switch ( a3 )
  {
    case 4:
      goto LABEL_2;
    case 15:
      if ( (unsigned int)a4 < 0x10 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x532,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          a4);
        __debugbreak();
      }
      v6 = *a5;
      *(_QWORD *)(a2 + 8) = a5->m128i_i64[1];
      *(_DWORD *)a2 = _mm_cvtsi128_si32(v6);
      *(_OWORD *)(a1 + 272) = *(_OWORD *)a2;
      break;
    case 13:
LABEL_2:
      *(_OWORD *)a2 = *(_OWORD *)(a1 + 272);
      return a2;
    case 8:
    case 20:
      if ( (unsigned int)a4 < 4 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x53F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          a4);
        __debugbreak();
      }
      *(_DWORD *)a2 = a5->m128i_i32[0];
      break;
  }
  return a2;
}
