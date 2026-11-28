/*
 * XREFs of NtfsTelemetryFailedMount @ 0x1C01E2504
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

void __fastcall NtfsTelemetryFailedMount(__int128 **a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  char v8; // si
  _DWORD *inserted; // rax
  _DWORD *v10; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rax
  BOOLEAN NewElement[4]; // [rsp+30h] [rbp-1D8h] BYREF
  int v18; // [rsp+34h] [rbp-1D4h] BYREF
  int v19; // [rsp+38h] [rbp-1D0h] BYREF
  int v20; // [rsp+3Ch] [rbp-1CCh] BYREF
  int v21; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-1B8h] BYREF
  __int128 v24; // [rsp+58h] [rbp-1B0h] BYREF
  _BYTE Buffer[40]; // [rsp+68h] [rbp-1A0h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-178h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-158h]
  __int64 v28; // [rsp+B8h] [rbp-150h]
  int *v29; // [rsp+C0h] [rbp-148h]
  __int64 v30; // [rsp+C8h] [rbp-140h]
  __int64 v31; // [rsp+D0h] [rbp-138h]
  __int64 v32; // [rsp+D8h] [rbp-130h]
  __int64 v33; // [rsp+E0h] [rbp-128h]
  __int64 v34; // [rsp+E8h] [rbp-120h]
  __int64 v35; // [rsp+F0h] [rbp-118h]
  __int64 v36; // [rsp+F8h] [rbp-110h]
  _DWORD *v37; // [rsp+100h] [rbp-108h]
  __int64 v38; // [rsp+108h] [rbp-100h]
  __int64 v39; // [rsp+110h] [rbp-F8h]
  _DWORD v40[2]; // [rsp+118h] [rbp-F0h] BYREF
  _DWORD *v41; // [rsp+120h] [rbp-E8h]
  __int64 v42; // [rsp+128h] [rbp-E0h]
  __int64 v43; // [rsp+130h] [rbp-D8h]
  _DWORD v44[2]; // [rsp+138h] [rbp-D0h] BYREF
  int *v45; // [rsp+140h] [rbp-C8h]
  __int64 v46; // [rsp+148h] [rbp-C0h]
  __int128 *v47; // [rsp+150h] [rbp-B8h]
  __int64 v48; // [rsp+158h] [rbp-B0h]
  __int64 v49; // [rsp+160h] [rbp-A8h]
  __int64 v50; // [rsp+168h] [rbp-A0h]
  int *v51; // [rsp+170h] [rbp-98h]
  __int64 v52; // [rsp+178h] [rbp-90h]
  int *v53; // [rsp+180h] [rbp-88h]
  __int64 v54; // [rsp+188h] [rbp-80h]
  __int64 *v55; // [rsp+190h] [rbp-78h]
  __int64 v56; // [rsp+198h] [rbp-70h]
  __int64 *v57; // [rsp+1A0h] [rbp-68h]
  __int64 v58; // [rsp+1A8h] [rbp-60h]

  NewElement[0] = 0;
  v8 = 0;
  if ( a1 && *a1 )
    v24 = **a1;
  else
    v24 = 0uLL;
  memset(Buffer, 0, sizeof(Buffer));
  *(_DWORD *)&Buffer[24] = a3;
  *(_QWORD *)&Buffer[16] = a4;
  *(_OWORD *)Buffer = *(_OWORD *)(a2 + 7888);
  ExAcquireFastMutex(&stru_1C007F678);
  inserted = RtlInsertElementGenericTableAvl(&Table, Buffer, 0x28u, NewElement);
  v10 = inserted;
  if ( inserted )
  {
    ++inserted[7];
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v12 = NewElement[0] ? 0LL : UnbiasedInterruptTime - *((_QWORD *)v10 + 4);
    if ( NewElement[0] || v12 > 0x861C46800LL )
    {
      *((_QWORD *)v10 + 4) = UnbiasedInterruptTime;
      v18 = v10[7];
      v10[7] = 0;
      v8 = 1;
    }
  }
  ExReleaseFastMutex(&stru_1C007F678);
  if ( v8 && dword_1C007E020 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x800000000000uLL) )
    {
      v19 = *(_DWORD *)(a2 + 8664);
      v20 = *(_DWORD *)(a2 + 6780);
      v21 = a3;
      v22 = a4;
      v23 = a5;
      v27 = a2 + 7888;
      v28 = 16LL;
      v29 = &v19;
      v30 = 4LL;
      v31 = a2 + 8640;
      v32 = 16LL;
      v33 = a2 + 8656;
      v34 = 8LL;
      v35 = a2 + 7872;
      v36 = 16LL;
      v13 = *(unsigned __int16 *)(a2 + 6784);
      v14 = *(_QWORD *)(a2 + 6792);
      v37 = v40;
      v38 = 2LL;
      v39 = v14;
      v40[0] = v13;
      v40[1] = 0;
      v15 = *(unsigned __int16 *)(a2 + 6800);
      v16 = *(_QWORD *)(a2 + 6808);
      v41 = v44;
      v42 = 2LL;
      v43 = v16;
      v44[0] = v15;
      v44[1] = 0;
      v45 = &v20;
      v46 = 4LL;
      v47 = &v24;
      v48 = 16LL;
      v49 = a2 + 7904;
      v50 = 16LL;
      v51 = &v21;
      v52 = 4LL;
      v53 = &v18;
      v54 = 4LL;
      v55 = &v22;
      v56 = 8LL;
      v57 = &v23;
      v58 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C007E020,
        &unk_1C005B41C,
        (LPCGUID)(a2 + 7872),
        (LPCGUID)(a2 + 7904),
        0x12u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
