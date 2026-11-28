/*
 * XREFs of NtfsLogIoLatencySummary @ 0x1C014E9A4
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00B1480 (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24 @ 0x1C002D4A8 (McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     FsLibSummarizeVolumePerfDataForEventLog @ 0x1C0160118 (FsLibSummarizeVolumePerfDataForEventLog.c)
 */

void __fastcall NtfsLogIoLatencySummary(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  unsigned __int16 v3; // r9
  __int64 v4; // rsi
  unsigned __int16 v5; // r15
  __int64 v6; // r12
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // r11
  _QWORD *v12; // r10
  unsigned __int16 v13; // cx
  unsigned __int8 v14; // bl
  char v15; // r11
  __int64 v16; // r15
  __int16 v17; // r8
  char v18; // r11
  char v19; // dl
  unsigned __int8 v20; // r8
  unsigned int v21; // r11d
  __int64 v22; // r15
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // r12
  __int64 v26; // r14
  unsigned __int8 v27; // r8
  char v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rcx
  char v32; // r13
  __int64 v33; // rdi
  __int64 v34; // rbx
  __int64 v35; // r8
  __int16 v36; // [rsp+120h] [rbp-E8h]
  unsigned __int8 v37; // [rsp+122h] [rbp-E6h]
  unsigned __int8 v38; // [rsp+124h] [rbp-E4h]
  _QWORD *v39; // [rsp+128h] [rbp-E0h] BYREF
  PVOID P; // [rsp+130h] [rbp-D8h]
  __int64 v41; // [rsp+138h] [rbp-D0h]
  __int64 v42; // [rsp+140h] [rbp-C8h]
  __int64 v43; // [rsp+148h] [rbp-C0h]
  __int64 v44; // [rsp+150h] [rbp-B8h]
  __int64 v45; // [rsp+158h] [rbp-B0h]
  __int64 v46; // [rsp+160h] [rbp-A8h]
  __int64 v47; // [rsp+168h] [rbp-A0h]
  int v48; // [rsp+170h] [rbp-98h] BYREF
  __int64 v49; // [rsp+178h] [rbp-90h]
  __int64 v50; // [rsp+180h] [rbp-88h]
  __int64 v51; // [rsp+188h] [rbp-80h]
  __int64 v52; // [rsp+190h] [rbp-78h]
  __int64 v53; // [rsp+198h] [rbp-70h]
  __int64 v54; // [rsp+1A0h] [rbp-68h]
  __int64 v55; // [rsp+1A8h] [rbp-60h]
  __int64 v56; // [rsp+1B0h] [rbp-58h]
  __int64 v57; // [rsp+1B8h] [rbp-50h]
  __int64 v58; // [rsp+1C0h] [rbp-48h] BYREF
  char v61; // [rsp+220h] [rbp+18h] BYREF
  __int64 v62; // [rsp+228h] [rbp+20h]

  v61 = 0;
  v2 = (_QWORD *)(a2 + 8448);
  if ( byte_1C0083A38 )
  {
    if ( *v2 )
    {
      FsLibSummarizeVolumePerfDataForEventLog(
        (unsigned int)&qword_1C0083970,
        a2 + 8448,
        NtfsPerformanceFrequency.LowPart,
        (unsigned int)&v58,
        (__int64)&v48);
      v3 = *(_WORD *)qword_1C00839F8;
      LOWORD(v4) = *(_WORD *)(qword_1C00839F8 + 2);
      v36 = v4;
      v5 = *(_WORD *)(qword_1C00839F8 + 4);
      LOWORD(v62) = v5;
      if ( v3 || (_WORD)v4 || v5 )
      {
        v38 = v3 + v4 + v5;
        v37 = v3 + v4;
        v50 = 0LL;
        v49 = 0LL;
        v51 = 0LL;
        v43 = 0LL;
        v6 = 0LL;
        v47 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        v41 = 0LL;
        v7 = 0LL;
        v54 = 0LL;
        v55 = 0LL;
        v42 = 0LL;
        v8 = 0LL;
        v56 = 0LL;
        v9 = 0LL;
        v44 = 0LL;
        v10 = 0LL;
        v57 = 0LL;
        v11 = 0LL;
        v45 = 0LL;
        v12 = (_QWORD *)*v2;
        v39 = v12;
        v13 = *(_WORD *)(v12[3] + 14LL) + 1;
        v14 = 0;
        if ( v3 )
        {
          v15 = a2;
          v16 = 0LL;
          v4 = 0LL;
          do
          {
            v17 = *(_WORD *)(qword_1C00839E8 + 2LL * v14) / v13;
            v18 = v15 & 0xEF | ((unsigned __int8)v17 >= 0xCu ? 0x10 : 0);
            v19 = v17 - 12;
            if ( (v18 & 0x10) == 0 )
              v19 = v17;
            v15 = (v18 ^ v19) & 0xF ^ v18;
            if ( (v15 & 0x10) != 0 )
            {
              if ( (v15 & 2) == 0 )
              {
                v4 += *(_QWORD *)(qword_1C00839C0 + 8LL * v14);
                v57 += *(_QWORD *)(qword_1C00839C8 + 8LL * v14);
                v10 += *(_QWORD *)(qword_1C00839D0 + 8LL * v14);
              }
            }
            else if ( (v15 & 4) == 0 )
            {
              v16 += *(_QWORD *)(qword_1C00839C0 + 8LL * v14);
              v56 += *(_QWORD *)(qword_1C00839C8 + 8LL * v14);
              v8 += *(_QWORD *)(qword_1C00839D0 + 8LL * v14);
            }
            ++v14;
          }
          while ( v14 < v3 );
          v45 = v4;
          v44 = v16;
          LOWORD(v4) = v36;
          v5 = v62;
          v6 = v47;
          v7 = v47;
          v12 = v39;
          v9 = v44;
          v11 = v45;
        }
        if ( v11 <= 0 )
          v47 = 0LL;
        else
          v47 = v10 / v11;
        if ( v9 <= 0 )
          v46 = 0LL;
        else
          v46 = v8 / v9;
        v20 = 0;
        if ( (_WORD)v4 )
        {
          v21 = (unsigned __int16)(*(_WORD *)(v12[7] + 14LL) + 1);
          v22 = v41;
          v23 = v41;
          do
          {
            v24 = (unsigned __int8)(v20 + v3);
            if ( *(unsigned __int16 *)(qword_1C00839E8 + 2 * v24) / v21 )
            {
              v23 += *(_QWORD *)(qword_1C00839C0 + 8 * v24);
              v55 += *(_QWORD *)(qword_1C00839C8 + 8 * v24);
              v54 += *(_QWORD *)(qword_1C00839D8 + 8LL * v20);
              v7 += *(_QWORD *)(qword_1C00839D0 + 8 * v24);
            }
            else
            {
              v22 += *(_QWORD *)(qword_1C00839C0 + 8 * v24);
              v53 += *(_QWORD *)(qword_1C00839C8 + 8 * v24);
              v52 += *(_QWORD *)(qword_1C00839D8 + 8LL * v20);
              v6 += *(_QWORD *)(qword_1C00839D0 + 8 * v24);
            }
            ++v20;
          }
          while ( v20 < (unsigned __int16)v4 );
          v42 = v23;
          v41 = v22;
          v5 = v62;
          v12 = v39;
        }
        if ( v41 <= 0 )
          v25 = 0LL;
        else
          v25 = v6 / v41;
        v39 = (_QWORD *)v25;
        if ( v42 > 0 )
          v26 = v7 / v42;
        else
          v26 = 0LL;
        v62 = v26;
        v27 = 0;
        if ( v5 )
        {
          v28 = v4 + v3;
          v29 = v49;
          v30 = v49;
          v4 = v49;
          v25 = v49;
          do
          {
            v31 = (unsigned __int8)(v27 + v28);
            if ( *(unsigned __int16 *)(qword_1C00839E8 + 2 * v31)
               / (unsigned int)(unsigned __int16)(*(_WORD *)(v12[11] + 14LL) + 1) )
            {
              v30 += *(_QWORD *)(qword_1C00839C0 + 8 * v31);
              v25 += *(_QWORD *)(qword_1C00839D0 + 8 * v31);
            }
            else
            {
              v29 += *(_QWORD *)(qword_1C00839C0 + 8 * v31);
              v4 += *(_QWORD *)(qword_1C00839D0 + 8 * v31);
            }
            ++v27;
          }
          while ( v27 < v5 );
          v51 = v25;
          v50 = v4;
          v43 = v30;
          v49 = v29;
          LOBYTE(v4) = v36;
          LOBYTE(v26) = v62;
          LOBYTE(v25) = (_BYTE)v39;
        }
        v32 = v49;
        if ( v49 > 0 )
          v33 = v50 / v49;
        else
          LOBYTE(v33) = 0;
        if ( v43 <= 0 )
          LOBYTE(v34) = 0;
        else
          v34 = v51 / v43;
        NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&v39, &v61);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24(
            (unsigned __int16)v39 >> 1,
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL) >> 8) & 1,
            v35,
            a2 + 7824,
            (unsigned __int16)v39 >> 1,
            (__int64)P,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
            v48,
            v58,
            v45,
            v57,
            v47,
            v44,
            v56,
            v46,
            v43,
            v34,
            v32,
            v33,
            v42,
            v55,
            v54,
            v26,
            v41,
            v53,
            v52,
            v25,
            v38,
            v37,
            v4,
            qword_1C00839C0,
            qword_1C00839D0,
            qword_1C00839C8,
            qword_1C00839D8,
            qword_1C00839E8);
        if ( v61 )
          ExFreePoolWithTag(P, 0);
      }
    }
  }
}
