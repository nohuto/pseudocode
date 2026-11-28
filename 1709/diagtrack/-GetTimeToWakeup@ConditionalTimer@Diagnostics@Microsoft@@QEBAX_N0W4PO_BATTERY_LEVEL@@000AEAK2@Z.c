/*
 * XREFs of ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0W4PO_BATTERY_LEVEL@@000AEAK2@Z @ 0x18009C190
 * Callers:
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@_NAEAK2@Z @ 0x180077688 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _DWORD *v9; // rbx
  _DWORD *v10; // rdi
  __int64 v13; // rax
  int v14; // r14d
  __int128 v15; // xmm1
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // ecx
  const WCHAR *v21; // rdx
  __int64 v22; // r10
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  unsigned int v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v28; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v29; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+50h] [rbp-B0h]
  char pData[32]; // [rsp+70h] [rbp-90h] BYREF
  char v32[16]; // [rsp+90h] [rbp-70h] BYREF
  char *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  int *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  char *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  unsigned int *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  unsigned int *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  char v49; // [rsp+178h] [rbp+78h] BYREF
  char v50; // [rsp+180h] [rbp+80h] BYREF

  v50 = a3;
  v49 = a2;
  v9 = a8;
  v10 = a9;
  *a8 = -1;
  *v10 = 0;
  v13 = *(_QWORD *)(a1 + 80);
  if ( !v13 )
    v13 = a1 + 40;
  v14 = *(_DWORD *)(v13 + 32);
  v15 = *(_OWORD *)(v13 + 16);
  v16 = _mm_cvtsi128_si32(*(__m128i *)v13);
  v29 = *(__m128i *)v13;
  v26 = v16;
  v30 = v15;
  if ( a5 )
  {
    if ( v16 < (unsigned int)v30 )
      v16 = v30;
    v26 = v16;
  }
  if ( a3 )
  {
    if ( a4 == 1 )
    {
      v17 = v29.m128i_u64[1];
    }
    else
    {
      if ( a4 == 2 )
      {
        if ( v16 < v29.m128i_i32[2] )
          v16 = v29.m128i_u32[2];
        goto LABEL_17;
      }
      v17 = v29.m128i_i64[0];
    }
    v18 = HIDWORD(v17);
    if ( v16 < (unsigned int)v18 )
      v16 = v18;
LABEL_17:
    v26 = v16;
    if ( a2 )
    {
      if ( v16 < DWORD1(v30) )
        v16 = DWORD1(v30);
      v26 = v16;
    }
  }
  if ( a7 )
  {
    if ( v16 < HIDWORD(v30) )
      v16 = HIDWORD(v30);
    v26 = v16;
  }
  if ( a6 )
  {
    if ( v16 < DWORD2(v30) )
      v16 = DWORD2(v30);
    v26 = v16;
  }
  v19 = GetTickCount64() - *(_DWORD *)a1;
  v20 = v26;
  v28 = v19;
  if ( v26 == -1 )
  {
    *v10 = v14;
    *v9 = -1;
  }
  else if ( v19 < v26 )
  {
    *v10 = v14;
    *v9 = v20 - v19;
  }
  else
  {
    *v9 = 0;
    *v10 = 0;
    if ( hProvider > 4u )
    {
      LOBYTE(v19) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL);
      if ( (_BYTE)v19 )
      {
        v21 = (const WCHAR *)(a1 + 8);
        if ( *(_QWORD *)(a1 + 32) >= 8uLL )
          v21 = *(const WCHAR **)v21;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v21);
        v34 = 1LL;
        v35 = &v50;
        v33 = &v49;
        v37 = &v27;
        v39 = &a5;
        v41 = &a6;
        v43 = &a7;
        v45 = &v28;
        v47 = &v26;
        v36 = 1LL;
        v27 = a4;
        v38 = v22;
        v40 = 1LL;
        v42 = 1LL;
        v44 = 1LL;
        v46 = v22;
        v48 = v22;
        LOBYTE(v19) = TlgWrite(
                        (TraceLoggingHProvider)&hProvider,
                        &unk_1801E26F3,
                        v23,
                        v24,
                        0xBu,
                        (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return v19;
}
