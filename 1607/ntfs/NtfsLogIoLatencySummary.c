/*
 * XREFs of NtfsLogIoLatencySummary @ 0x1C0107980
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C01073BC (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24 @ 0x1C0044BB4 (Template_jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     FsLibSummarizeVolumePerfDataForEventLog @ 0x1C0209BB0 (FsLibSummarizeVolumePerfDataForEventLog.c)
 */

void __fastcall NtfsLogIoLatencySummary(int a1, __int64 a2)
{
  _BYTE *v2; // rbp
  unsigned int v3; // r8d
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned __int8 v10; // r11
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // r15
  int v14; // r13d
  char v15; // r9
  __int64 v16; // rsi
  unsigned __int8 v17; // al
  char v18; // r9
  int v19; // edi
  unsigned __int8 v20; // r9
  char v21; // r10
  __int64 v22; // r11
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r13
  __int64 v26; // rcx
  __int64 v27; // r12
  int v28; // r10d
  unsigned __int8 v29; // r8
  char v30; // r9
  __int64 v31; // rsi
  __int64 v32; // r13
  __int64 v33; // r12
  __int64 v34; // r14
  __int64 v35; // rdi
  __int64 v36; // r15
  __int64 v37; // rbx
  _BYTE v38[240]; // [rsp+220h] [rbp+220h] BYREF

  v2 = (_BYTE *)((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL);
  *(_BYTE *)((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) = 0;
  if ( byte_1C0079448 )
  {
    FsLibSummarizeVolumePerfDataForEventLog(
      (unsigned int)&TelemetryGlobalPerfContext,
      a2 + 8448,
      NtfsPerformanceFrequency.LowPart,
      (_DWORD)v2 + 32,
      (__int64)(v2 + 8),
      (__int64)(v2 + 4),
      (__int64)(v2 + 184),
      (__int64)(v2 + 40));
    v3 = *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    v4 = *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v3 || v4 || *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
    {
      *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v3 + v4;
      *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x64) = v3
                                                                          + v4
                                                                          + *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                      + 4);
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
      v5 = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
      v6 = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = 0LL;
      v7 = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
      v8 = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = 0LL;
      v9 = 0LL;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
      v10 = 0;
      v11 = qword_1C00794A8;
      v12 = qword_1C00794A0;
      v13 = qword_1C0079498;
      if ( v3 )
      {
        v14 = (unsigned __int16)(dword_1C007935C + 1);
        v15 = *(_BYTE *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2B);
        v16 = 0LL;
        do
        {
          v17 = *(unsigned __int16 *)(qword_1C0079490 + 2LL * v10) / v14;
          v18 = (v15 ^ (16 * (v17 >= 0xCu))) & 0x10 ^ v15;
          if ( (v18 & 0x10) != 0 )
            v17 -= 12;
          v15 = (v18 ^ v17) & 0xF ^ v18;
          v9 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          if ( (v15 & 0x10) != 0 )
          {
            if ( (v15 & 2) == 0 )
            {
              v9 += *(_QWORD *)(v13 + 8LL * v10);
              *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v9;
              *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) += *(_QWORD *)(v12 + 8LL * v10);
              v8 += *(_QWORD *)(v11 + 8LL * v10);
            }
          }
          else if ( (v15 & 4) == 0 )
          {
            v16 += *(_QWORD *)(v13 + 8LL * v10);
            *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) += *(_QWORD *)(v12 + 8LL * v10);
            v6 += *(_QWORD *)(v11 + 8LL * v10);
          }
          ++v10;
        }
        while ( v10 < v3 );
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v16;
        v4 = *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        v5 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        v7 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      }
      if ( v9 <= 0 )
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
      else
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 1000
                                                                            * v8
                                                                            / *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 0x10);
      if ( v7 <= 0 )
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 0LL;
      else
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 1000 * v6 / v7;
      if ( v4 )
      {
        v19 = (unsigned __int16)(dword_1C00793A4 + 1);
        v20 = v3;
        v21 = -(char)v3;
        v22 = qword_1C00794B0;
        v23 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        do
        {
          if ( *(unsigned __int16 *)(qword_1C0079490 + 2LL * v20) / v19 )
          {
            *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) += *(_QWORD *)(v13 + 8LL * v20);
            *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) += *(_QWORD *)(v12 + 8LL * v20);
            *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += *(_QWORD *)(v22
                                                                                             + 8LL
                                                                                             * (unsigned __int8)(v20 + v21));
            v23 += *(_QWORD *)(v11 + 8LL * v20);
          }
          else
          {
            *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) += *(_QWORD *)(v13 + 8LL * v20);
            *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += *(_QWORD *)(v12 + 8LL * v20);
            *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += *(_QWORD *)(v22
                                                                                             + 8LL
                                                                                             * (unsigned __int8)(v20 + v21));
            v5 += *(_QWORD *)(v11 + 8LL * v20);
          }
          ++v20;
        }
        while ( (unsigned __int8)(v20 + v21) < v4 );
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v23;
        v3 = *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      }
      v24 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      if ( v24 <= 0 )
        v25 = 0LL;
      else
        v25 = 1000 * v5 / v24;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v25;
      v26 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      if ( v26 <= 0 )
        v27 = 0LL;
      else
        v27 = 1000LL * *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) / v26;
      *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v27;
      if ( *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
      {
        v28 = (unsigned __int16)(dword_1C00793EC + 1);
        v29 = v4 + v3;
        v30 = -v29;
        v31 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
        v32 = v31;
        v33 = v31;
        do
        {
          if ( *(unsigned __int16 *)(qword_1C0079490 + 2LL * v29) / v28 )
          {
            v32 += *(_QWORD *)(v13 + 8LL * v29);
            *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) += *(_QWORD *)(v11 + 8LL * v29);
          }
          else
          {
            v31 += *(_QWORD *)(v13 + 8LL * v29);
            v33 += *(_QWORD *)(v11 + 8LL * v29);
          }
          ++v29;
        }
        while ( (unsigned int)(unsigned __int8)(v29 + v30) < *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 4) );
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v33;
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v32;
        *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v31;
        v4 = *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        v27 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        v25 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      }
      v34 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
      if ( v34 <= 0 )
        LOBYTE(v35) = 0;
      else
        v35 = 1000LL * *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) / v34;
      v36 = *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
      if ( v36 <= 0 )
        LOBYTE(v37) = 0;
      else
        v37 = 1000LL * *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) / v36;
      LOBYTE(v3) = 1;
      NtfsRepairGetVolumeId(a1, a2, v3, (_DWORD)v2 + 80, (unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
        Template_jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24(
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
          *(unsigned __int16 *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) >> 1,
          a2,
          a2 + 7824,
          *(unsigned __int16 *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) >> 1,
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
          *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0),
          v36,
          v37,
          v34,
          v35,
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90),
          v27,
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
          *(_QWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
          v25,
          *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x64),
          *(_DWORD *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
          v4,
          qword_1C0079498,
          qword_1C00794A8,
          qword_1C00794A0,
          qword_1C00794B0,
          qword_1C0079490);
      if ( *v2 )
        ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58), 0);
    }
  }
}
