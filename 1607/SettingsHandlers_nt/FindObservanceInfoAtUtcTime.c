/*
 * XREFs of FindObservanceInfoAtUtcTime @ 0x1802932B4
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x180291C80 (GetObservanceInfoAtUtcTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x1802932B4 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     CanCheckNextEntry @ 0x180293130 (CanCheckNextEntry.c)
 *     CanCheckPreviousEntry @ 0x180293154 (CanCheckPreviousEntry.c)
 *     FindObservanceInfoAtUtcTime @ 0x1802932B4 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForNextYear @ 0x18029387C (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x1802938CC (GetDstDataForPreviousYear.c)
 *     GetStartOfYearInUtc @ 0x1802941FC (GetStartOfYearInUtc.c)
 *     GetTransitionInfo @ 0x18029435C (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x18029471C (ReadObservanceInfo.c)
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
  int v20; // [rsp+30h] [rbp-89h]
  unsigned __int64 v21; // [rsp+38h] [rbp-81h] BYREF
  unsigned __int64 *v22; // [rsp+40h] [rbp-79h]
  __int64 v23; // [rsp+48h] [rbp-71h]
  __int64 v24; // [rsp+50h] [rbp-69h]
  __int128 v25; // [rsp+58h] [rbp-61h] BYREF
  int v26; // [rsp+68h] [rbp-51h] BYREF
  __int64 v27; // [rsp+6Ch] [rbp-4Dh]
  __int64 v28; // [rsp+74h] [rbp-45h]
  unsigned int v29; // [rsp+7Ch] [rbp-3Dh]
  __m128i v30; // [rsp+80h] [rbp-39h] BYREF
  _OWORD v31[3]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+7h]

  v23 = a5;
  v22 = a2;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0;
  v24 = a4;
  LODWORD(v21) = a3 & 1;
  v20 = a3 & 2;
  v25 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, &v26, &v25);
  if ( TransitionInfo < 0 )
    return (unsigned int)TransitionInfo;
  if ( !(_DWORD)v21 )
    goto LABEL_18;
  v9 = HIDWORD(v25);
  if ( HIDWORD(v28) )
    v9 = DWORD2(v25);
  GetStartOfYearInUtc(*a1, v9, &v21);
  if ( v21 <= *v22 )
  {
    GetStartOfYearInUtc((unsigned __int16)(*a1 + 1), v29, &v21);
    if ( v21 <= *v22 )
    {
      if ( (unsigned int)CanCheckNextEntry((__int64)a1) )
      {
        DstDataForNextYear = GetDstDataForNextYear(v12, &v30);
        goto LABEL_9;
      }
      v14 = *(__m128i *)a1;
      v15 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
LABEL_13:
      v16 = *((_OWORD *)a1 + 2);
      v31[0] = *((_OWORD *)a1 + 1);
      v17 = *((_OWORD *)a1 + 3);
      v31[1] = v16;
      *(_QWORD *)&v16 = *((_QWORD *)a1 + 8);
      v30 = v14;
      v31[2] = v17;
      v32 = v16;
      v30.m128i_i16[0] = v15;
      return (unsigned int)FindObservanceInfoAtUtcTime((unsigned int)&v30, (_DWORD)v22, a3 & 0xFFFFFFFE, v24, v23, a6);
    }
LABEL_18:
    TransitionInfo = ReadObservanceInfo(v22, a1, &v26, &v25, v24, v23);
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
  DstDataForNextYear = GetDstDataForPreviousYear(v18, &v30);
LABEL_9:
  TransitionInfo = DstDataForNextYear;
  if ( DstDataForNextYear >= 0 )
  {
    if ( v20 )
    {
      memset_0((char *)v31 + 12, 0, 0x24uLL);
      LOWORD(v31[0]) = 0;
    }
    return (unsigned int)FindObservanceInfoAtUtcTime((unsigned int)&v30, (_DWORD)v22, a3 & 0xFFFFFFFE, v24, v23, a6);
  }
  return (unsigned int)TransitionInfo;
}
