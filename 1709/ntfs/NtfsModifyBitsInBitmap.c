/*
 * XREFs of NtfsModifyBitsInBitmap @ 0x1C01AED68
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C003D0C0 (WPP_SF_qqxx.c)
 *     WPP_SF_qqxxDD @ 0x1C003D128 (WPP_SF_qqxxDD.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C010C888 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010D748 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C010EDEC (NtfsRestartClearBitsInBitMap.c)
 */

void __fastcall NtfsModifyBitsInBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  PVOID v10; // rcx
  __int64 *v11; // r14
  int v12; // r15d
  __int64 v13; // [rsp+38h] [rbp-90h]
  __int64 v14; // [rsp+40h] [rbp-88h]
  __int64 v15; // [rsp+78h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-48h] BYREF
  int v17[2]; // [rsp+88h] [rbp-40h] BYREF
  __int64 v18; // [rsp+90h] [rbp-38h]
  __int64 *v19; // [rsp+98h] [rbp-30h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-28h] BYREF

  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v14) = a6;
    LODWORD(v13) = a5;
    WPP_SF_qqxxDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v10 = Bcb;
  }
  v18 = a3;
  while ( a3 < a4 )
  {
    if ( v10 )
    {
      CcUnpinData(v10);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(a1, a2, a3, (signed __int64 *)v17, &BitMapHeader, &Bcb, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
        a1,
        &BitMapHeader,
        *(_QWORD *)v17,
        a3,
        v13,
        v14);
    }
    LODWORD(v15) = a3 - v17[0];
    HIDWORD(v15) = 0x8000 - (a3 - v17[0]);
    if ( HIDWORD(v15) > (unsigned int)(a4 - a3) )
      HIDWORD(v15) = a4 - a3;
    if ( a6 )
    {
      v11 = &v15;
      v19 = &v15;
      v12 = 8;
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      Bcb,
      a5,
      &v15,
      8,
      a6,
      v11,
      v12,
      *(__int64 *)v17 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    if ( a5 == 21 )
      NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, (unsigned int)v15, HIDWORD(v15));
    else
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, (unsigned int)v15, HIDWORD(v15));
    a3 = *(_QWORD *)v17 + BitMapHeader.SizeOfBitMap;
    v18 = a3;
    v10 = Bcb;
  }
  if ( v10 )
    CcUnpinData(v10);
}
