/*
 * XREFs of FindObservanceInfoAtUtcTime @ 0x1801F3C04
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x1801F26CC (GetObservanceInfoAtUtcTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801F3C04 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     CanCheckNextEntry @ 0x1801F3AA4 (CanCheckNextEntry.c)
 *     CanCheckPreviousEntry @ 0x1801F3AC0 (CanCheckPreviousEntry.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801F3C04 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForNextYear @ 0x1801F41AC (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x1801F41F8 (GetDstDataForPreviousYear.c)
 *     GetStartOfYearInUtc @ 0x1801F4B98 (GetStartOfYearInUtc.c)
 *     GetTransitionInfo @ 0x1801F4CEC (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x1801F5098 (ReadObservanceInfo.c)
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
  __int64 v25; // [rsp+58h] [rbp-61h] BYREF
  __int64 v26; // [rsp+60h] [rbp-59h]
  _QWORD v27[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v28; // [rsp+78h] [rbp-41h]
  __m128i v29; // [rsp+80h] [rbp-39h] BYREF
  _OWORD v30[3]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v31; // [rsp+C0h] [rbp+7h]

  v23 = a5;
  v27[0] = 0LL;
  v27[1] = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v22 = a2;
  LODWORD(v21) = a3 & 1;
  v24 = a4;
  v20 = a3 & 2;
  TransitionInfo = GetTransitionInfo(a1, v27, &v25);
  if ( TransitionInfo < 0 )
    return (unsigned int)TransitionInfo;
  if ( !(_DWORD)v21 )
    goto LABEL_18;
  v9 = HIDWORD(v26);
  if ( (_DWORD)v28 )
    v9 = (unsigned int)v26;
  GetStartOfYearInUtc(*a1, v9, &v21);
  if ( v21 <= *v22 )
  {
    GetStartOfYearInUtc((unsigned __int16)(*a1 + 1), HIDWORD(v28), &v21);
    if ( v21 <= *v22 )
    {
      if ( (unsigned int)CanCheckNextEntry((__int64)a1) )
      {
        DstDataForNextYear = GetDstDataForNextYear(v12, &v29);
        goto LABEL_9;
      }
      v14 = *(__m128i *)a1;
      v15 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
LABEL_13:
      v16 = *((_OWORD *)a1 + 2);
      v30[0] = *((_OWORD *)a1 + 1);
      v17 = *((_OWORD *)a1 + 3);
      v30[1] = v16;
      *(_QWORD *)&v16 = *((_QWORD *)a1 + 8);
      v29 = v14;
      v30[2] = v17;
      v31 = v16;
      v29.m128i_i16[0] = v15;
      return (unsigned int)FindObservanceInfoAtUtcTime((unsigned int)&v29, (_DWORD)v22, a3 & 0xFFFFFFFE, v24, v23, a6);
    }
LABEL_18:
    TransitionInfo = ReadObservanceInfo(v22, a1, v27, &v25, v24, v23);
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
  DstDataForNextYear = GetDstDataForPreviousYear(v18, &v29);
LABEL_9:
  TransitionInfo = DstDataForNextYear;
  if ( DstDataForNextYear >= 0 )
  {
    if ( v20 )
    {
      memset_0((char *)v30 + 12, 0, 0x24uLL);
      LOWORD(v30[0]) = 0;
    }
    return (unsigned int)FindObservanceInfoAtUtcTime((unsigned int)&v29, (_DWORD)v22, a3 & 0xFFFFFFFE, v24, v23, a6);
  }
  return (unsigned int)TransitionInfo;
}
