/*
 * XREFs of FindObservanceInfoAtUtcTime @ 0x180220374
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x18021ED70 (GetObservanceInfoAtUtcTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x180220374 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     CanCheckNextEntry @ 0x1802201F0 (CanCheckNextEntry.c)
 *     CanCheckPreviousEntry @ 0x180220214 (CanCheckPreviousEntry.c)
 *     FindObservanceInfoAtUtcTime @ 0x180220374 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForNextYear @ 0x180220944 (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x180220994 (GetDstDataForPreviousYear.c)
 *     GetStartOfYearInUtc @ 0x1802212D0 (GetStartOfYearInUtc.c)
 *     GetTransitionInfo @ 0x18022143C (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x180221800 (ReadObservanceInfo.c)
 */

__int64 __fastcall FindObservanceInfoAtUtcTime(
        unsigned __int16 *a1,
        unsigned __int64 *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int TransitionInfo; // ecx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  int DstDataForNextYear; // eax
  __m128i v14; // xmm2
  __int16 v15; // ax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int64 v18; // rcx
  unsigned __int64 v20; // [rsp+30h] [rbp-89h] BYREF
  int v21; // [rsp+38h] [rbp-81h]
  unsigned __int64 *v22; // [rsp+40h] [rbp-79h]
  __int64 v23; // [rsp+48h] [rbp-71h]
  __int64 v24; // [rsp+50h] [rbp-69h]
  __int128 v25; // [rsp+58h] [rbp-61h] BYREF
  __m128i v26; // [rsp+70h] [rbp-49h] BYREF
  __int128 v27; // [rsp+80h] [rbp-39h]
  __int128 v28; // [rsp+90h] [rbp-29h]
  __int128 v29; // [rsp+A0h] [rbp-19h]
  __int64 v30; // [rsp+B0h] [rbp-9h]
  int v31; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v32; // [rsp+C4h] [rbp+Bh]
  __int64 v33; // [rsp+CCh] [rbp+13h]
  unsigned int v34; // [rsp+D4h] [rbp+1Bh]

  v23 = a5;
  v22 = a2;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v24 = a4;
  LODWORD(v20) = a3 & 1;
  v21 = a3 & 2;
  v25 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, &v31, &v25);
  if ( TransitionInfo < 0 )
    return (unsigned int)TransitionInfo;
  if ( !(_DWORD)v20 )
    goto LABEL_18;
  v9 = HIDWORD(v25);
  if ( HIDWORD(v33) )
    v9 = DWORD2(v25);
  GetStartOfYearInUtc(*a1, v9, &v20);
  if ( v20 <= *v22 )
  {
    GetStartOfYearInUtc((unsigned __int16)(*a1 + 1), v34, &v20);
    if ( v20 <= *v22 )
    {
      if ( (unsigned int)CanCheckNextEntry((__int64)a1) )
      {
        DstDataForNextYear = GetDstDataForNextYear(v12, &v26);
        goto LABEL_9;
      }
      v14 = *(__m128i *)a1;
      v15 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
LABEL_13:
      v16 = *((_OWORD *)a1 + 2);
      v27 = *((_OWORD *)a1 + 1);
      v17 = *((_OWORD *)a1 + 3);
      v28 = v16;
      *(_QWORD *)&v16 = *((_QWORD *)a1 + 8);
      v26 = v14;
      v29 = v17;
      v30 = v16;
      v26.m128i_i16[0] = v15;
      return (unsigned int)FindObservanceInfoAtUtcTime((unsigned int)&v26, (_DWORD)v22, a3 & 0xFFFFFFFE, v24, v23, a6);
    }
LABEL_18:
    TransitionInfo = ReadObservanceInfo(v22, a1, &v31, &v25, v24, v23);
    if ( TransitionInfo >= 0 && a6 )
    {
      *(_OWORD *)a6 = *(_OWORD *)(a1 + 10);
      *(_OWORD *)(a6 + 16) = *(_OWORD *)(a1 + 18);
      *(_QWORD *)(a6 + 32) = *(_QWORD *)(a1 + 26);
      *(_DWORD *)(a6 + 40) = *((_DWORD *)a1 + 15);
    }
    return (unsigned int)TransitionInfo;
  }
  if ( !(unsigned int)CanCheckPreviousEntry((__int64)a1, v10, v11) )
  {
    v14 = *(__m128i *)a1;
    v15 = _mm_cvtsi128_si32(*(__m128i *)a1) - 1;
    goto LABEL_13;
  }
  DstDataForNextYear = GetDstDataForPreviousYear(v18, &v26);
LABEL_9:
  TransitionInfo = DstDataForNextYear;
  if ( DstDataForNextYear >= 0 )
  {
    if ( v21 )
    {
      LOWORD(v27) = 0;
      v28 = 0uLL;
      v29 = 0uLL;
      HIDWORD(v27) = 0;
    }
    return (unsigned int)FindObservanceInfoAtUtcTime((unsigned int)&v26, (_DWORD)v22, a3 & 0xFFFFFFFE, v24, v23, a6);
  }
  return (unsigned int)TransitionInfo;
}
