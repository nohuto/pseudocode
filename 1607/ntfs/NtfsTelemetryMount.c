/*
 * XREFs of NtfsTelemetryMount @ 0x1C011EE2C
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     Template_jqzr1txqqqqqqqqqqqqqqqqqqqqq @ 0x1C0022998 (Template_jqzr1txqqqqqqqqqqqqqqqqqqqqq.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0105FE0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C011F5A8 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsTelemetryMount(__int64 a1, _OWORD **a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned int v11; // r8d
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned int v15; // r8d
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned int v19; // r8d
  int v20; // edx
  int v21; // r8d
  __int64 v22; // r8
  _BYTE v23[4]; // [rsp+130h] [rbp+0h] BYREF

  v5 = (unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_BYTE *)((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) = 0;
  if ( a2 && *a2 )
  {
    *(_OWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = **a2;
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
  }
  NtfsTelemetryVolumeInfo(a1, a3);
  if ( dword_1C0078020 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL) )
  {
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = *(_DWORD *)(a3 + 8656);
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = a4;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = a5;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = a3 + 7824;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = 16LL;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = ((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                        + 4;
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = 4;
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xDC) = 0;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = a3 + 8632;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = 16LL;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = a3 + 8648;
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 8;
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xFC) = 0;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = ((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 48;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 16LL;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = a3 + 7840;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = 16LL;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = ((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 8;
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = 4;
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12C) = 0;
    *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = ((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 40;
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = 8;
    *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x13C) = 0;
    TlgWrite(
      (TraceLoggingHProvider)&dword_1C0078020,
      &unk_1C005791F,
      (LPCGUID)(a3 + 8648),
      (LPCGUID)(a3 + 7840),
      0xAu,
      (EVENT_DATA_DESCRIPTOR *)(v5 + 160));
  }
  if ( !byte_1C00794C2 )
  {
    v9 = 0LL;
    v10 = qword_1C0079368;
    v11 = dword_1C007935C;
    while ( 1 )
    {
      *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v9;
      if ( (unsigned int)v9 >= 8 )
        break;
      if ( (unsigned int)v9 < v11 )
        v12 = *(_DWORD *)(v10 + 4 * v9);
      else
        v12 = 0;
      *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80 + 4 * v9) = v12;
      v9 = (unsigned int)(v9 + 1);
    }
    v13 = 0LL;
    v14 = qword_1C00793B0;
    v15 = dword_1C00793A4;
    while ( 1 )
    {
      *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v13;
      if ( (unsigned int)v13 >= 8 )
        break;
      if ( (unsigned int)v13 < v15 )
        v16 = *(_DWORD *)(v14 + 4 * v13);
      else
        v16 = 0;
      *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60 + 4 * v13) = v16;
      v13 = (unsigned int)(v13 + 1);
    }
    v17 = 0LL;
    v18 = qword_1C00793F8;
    v19 = dword_1C00793EC;
    while ( 1 )
    {
      *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v17;
      if ( (unsigned int)v17 >= 8 )
        break;
      if ( (unsigned int)v17 < v19 )
        v20 = *(_DWORD *)(v18 + 4 * v17);
      else
        v20 = 0;
      *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40 + 4 * v17) = v20;
      v17 = (unsigned int)(v17 + 1);
    }
    NtfsFillVcbVolumeGuid(a1);
    LOBYTE(v21) = 1;
    NtfsRepairGetVolumeId(a1, a3, v21, v5 + 24, (unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      Template_jqzr1txqqqqqqqqqqqqqqqqqqqqq(
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 240) + 16LL) + 48LL)) & 1,
        *(unsigned __int16 *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) >> 1,
        v22,
        a3 + 7824,
        *(unsigned __int16 *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) >> 1,
        *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 240) + 16LL) + 48LL)) & 1,
        *(_QWORD *)(a3 + 8624),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x84),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x8C),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x94),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x64),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x74),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x4C),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54),
        *(_DWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58));
    if ( *(_BYTE *)v5 )
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), 0);
  }
}
