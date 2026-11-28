/*
 * XREFs of NtfsLogIoLatencySummary @ 0x1C0108964
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C010839C (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     Template_jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24 @ 0x1C00475FC (Template_jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     FsLibSummarizeVolumePerfDataForEventLog @ 0x1C0215970 (FsLibSummarizeVolumePerfDataForEventLog.c)
 */

void __fastcall NtfsLogIoLatencySummary(int a1, __int64 a2)
{
  unsigned __int16 v3; // r8
  __int64 v4; // r13
  unsigned __int16 v5; // ax
  __int64 v6; // r12
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // r10
  unsigned __int8 v11; // r11
  unsigned int v12; // r13d
  char v13; // cl
  char v14; // cl
  char v15; // al
  unsigned __int8 v16; // r9
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r12
  __int64 v20; // rsi
  unsigned __int16 v21; // cx
  unsigned __int8 v22; // r8
  char v23; // r9
  char v24; // r15
  __int64 v25; // rdi
  __int64 v26; // rbx
  __int64 v27; // r8
  unsigned __int16 v28; // [rsp+120h] [rbp-F8h]
  unsigned __int8 v29; // [rsp+122h] [rbp-F6h]
  unsigned __int8 v30; // [rsp+124h] [rbp-F4h]
  __int64 v31; // [rsp+128h] [rbp-F0h]
  __int64 v32; // [rsp+130h] [rbp-E8h]
  char v33; // [rsp+130h] [rbp-E8h]
  _QWORD *v34; // [rsp+138h] [rbp-E0h] BYREF
  PVOID P; // [rsp+140h] [rbp-D8h]
  __int64 v36; // [rsp+148h] [rbp-D0h]
  __int64 v37; // [rsp+150h] [rbp-C8h]
  __int64 v38; // [rsp+158h] [rbp-C0h]
  __int64 v39; // [rsp+160h] [rbp-B8h]
  int v40; // [rsp+168h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+170h] [rbp-A8h]
  __int64 v42; // [rsp+178h] [rbp-A0h]
  __int64 v43; // [rsp+180h] [rbp-98h]
  __int64 v44; // [rsp+188h] [rbp-90h]
  __int64 v45; // [rsp+190h] [rbp-88h]
  __int64 v46; // [rsp+198h] [rbp-80h]
  __int64 v47; // [rsp+1A0h] [rbp-78h]
  __int64 v48; // [rsp+1A8h] [rbp-70h]
  __int64 v49; // [rsp+1B0h] [rbp-68h]
  __int64 v50; // [rsp+1B8h] [rbp-60h]
  __int64 v51; // [rsp+1C0h] [rbp-58h]
  __int64 v52; // [rsp+1C8h] [rbp-50h]
  __int64 v53; // [rsp+1D0h] [rbp-48h] BYREF
  char v56; // [rsp+230h] [rbp+18h] BYREF
  __int16 v57; // [rsp+238h] [rbp+20h]

  v56 = 0;
  if ( byte_1C007E9D8 )
  {
    if ( *(_QWORD *)(a2 + 8512) )
    {
      FsLibSummarizeVolumePerfDataForEventLog(
        (unsigned int)&::P,
        a2 + 8512,
        NtfsPerformanceFrequency.LowPart,
        (unsigned int)&v53,
        (__int64)&v40);
      v3 = *(_WORD *)qword_1C007E998;
      LOWORD(v4) = *(_WORD *)(qword_1C007E998 + 2);
      v57 = v4;
      v5 = *(_WORD *)(qword_1C007E998 + 4);
      v28 = v5;
      if ( v3 || (_WORD)v4 || v5 )
      {
        v30 = v3 + v4 + v5;
        v29 = v3 + v4;
        v43 = 0LL;
        v42 = 0LL;
        v44 = 0LL;
        v38 = 0LL;
        v32 = 0LL;
        v45 = 0LL;
        v46 = 0LL;
        v36 = 0LL;
        v41 = 0LL;
        v47 = 0LL;
        v48 = 0LL;
        v37 = 0LL;
        v6 = 0LL;
        v49 = 0LL;
        v7 = 0LL;
        v39 = 0LL;
        v8 = 0LL;
        v50 = 0LL;
        v9 = 0LL;
        v31 = 0LL;
        v10 = *(_QWORD **)(a2 + 8512);
        v34 = v10;
        v11 = 0;
        if ( v3 )
        {
          v12 = (unsigned __int16)(*(_WORD *)(v10[3] + 14LL) + 1);
          v13 = BYTE3(a2);
          do
          {
            v14 = (v13 ^ (16 * ((unsigned __int8)(*(unsigned __int16 *)(qword_1C007E988 + 2LL * v11) / v12) >= 0xCu))) & 0x10 ^ v13;
            v15 = *(unsigned __int16 *)(qword_1C007E988 + 2LL * v11) / v12;
            if ( (v14 & 0x10) != 0 )
              v15 -= 12;
            v13 = (v14 ^ v15) & 0xF ^ v14;
            v9 = v31;
            if ( (v13 & 0x10) != 0 )
            {
              if ( (v13 & 2) == 0 )
              {
                v9 = *(_QWORD *)(qword_1C007E960 + 8LL * v11) + v31;
                v31 = v9;
                v50 += *(_QWORD *)(qword_1C007E968 + 8LL * v11);
                v8 += *(_QWORD *)(qword_1C007E970 + 8LL * v11);
              }
            }
            else if ( (v13 & 4) == 0 )
            {
              v39 += *(_QWORD *)(qword_1C007E960 + 8LL * v11);
              v49 += *(_QWORD *)(qword_1C007E968 + 8LL * v11);
              v6 += *(_QWORD *)(qword_1C007E970 + 8LL * v11);
            }
            ++v11;
          }
          while ( v11 < v3 );
          LOWORD(v4) = v57;
          v10 = v34;
          v7 = v39;
        }
        if ( v9 <= 0 )
          v52 = 0LL;
        else
          v52 = v8 / v31;
        if ( v7 <= 0 )
          v51 = 0LL;
        else
          v51 = v6 / v7;
        v16 = 0;
        if ( (_WORD)v4 )
        {
          v17 = (unsigned __int16)(*(_WORD *)(v10[7] + 14LL) + 1);
          do
          {
            v18 = (unsigned __int8)(v16 + v3);
            if ( *(unsigned __int16 *)(qword_1C007E988 + 2 * v18) / v17 )
            {
              v37 += *(_QWORD *)(qword_1C007E960 + 8 * v18);
              v48 += *(_QWORD *)(qword_1C007E968 + 8 * v18);
              v47 += *(_QWORD *)(qword_1C007E978 + 8LL * v16);
              v41 += *(_QWORD *)(qword_1C007E970 + 8 * v18);
            }
            else
            {
              v36 += *(_QWORD *)(qword_1C007E960 + 8 * v18);
              v46 += *(_QWORD *)(qword_1C007E968 + 8 * v18);
              v45 += *(_QWORD *)(qword_1C007E978 + 8LL * v16);
              v32 += *(_QWORD *)(qword_1C007E970 + 8 * v18);
            }
            ++v16;
          }
          while ( v16 < (unsigned __int16)v4 );
          v10 = v34;
        }
        if ( v36 <= 0 )
          LOBYTE(v19) = 0;
        else
          v19 = v32 / v36;
        v33 = v19;
        if ( v37 <= 0 )
          v20 = 0LL;
        else
          v20 = v41 / v37;
        v34 = (_QWORD *)v20;
        v21 = *(_WORD *)(v10[11] + 14LL) + 1;
        if ( v28 )
        {
          v22 = v4 + v3;
          v23 = -v22;
          v4 = v42;
          v19 = v42;
          v20 = v42;
          do
          {
            if ( *(unsigned __int16 *)(qword_1C007E988 + 2LL * v22) / (unsigned int)v21 )
            {
              v19 += *(_QWORD *)(qword_1C007E960 + 8LL * v22);
              v44 += *(_QWORD *)(qword_1C007E970 + 8LL * v22);
            }
            else
            {
              v4 += *(_QWORD *)(qword_1C007E960 + 8LL * v22);
              v20 += *(_QWORD *)(qword_1C007E970 + 8LL * v22);
            }
            ++v22;
          }
          while ( (unsigned __int8)(v22 + v23) < v28 );
          v43 = v20;
          v38 = v19;
          v42 = v4;
          LOBYTE(v20) = (_BYTE)v34;
          LOBYTE(v19) = v33;
          LOBYTE(v4) = v57;
        }
        v24 = v42;
        if ( v42 <= 0 )
          LOBYTE(v25) = 0;
        else
          v25 = v43 / v42;
        if ( v38 <= 0 )
          LOBYTE(v26) = 0;
        else
          v26 = v44 / v38;
        NtfsRepairGetVolumeId(a1, a2, 1, (unsigned int)&v34, (__int64)&v56);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          Template_jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24(
            (unsigned __int16)v34 >> 1,
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL) >> 8) & 1,
            v27,
            a2 + 7888,
            (unsigned __int16)v34 >> 1,
            (__int64)P,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
            v40,
            v53,
            v31,
            v50,
            v52,
            v39,
            v49,
            v51,
            v38,
            v26,
            v24,
            v25,
            v37,
            v48,
            v47,
            v20,
            v36,
            v46,
            v45,
            v19,
            v30,
            v29,
            v4,
            qword_1C007E960,
            qword_1C007E970,
            qword_1C007E968,
            qword_1C007E978,
            qword_1C007E988);
        if ( v56 )
          ExFreePoolWithTag(P, 0);
      }
    }
  }
}
