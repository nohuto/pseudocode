/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C00A81CC
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C003588C (WPP_SF_qqxx.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00A846C (NtfsRestartClearBitsInBitMap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00E77E4 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // r14
  PVOID v8; // rcx
  ULONG v9; // r15d
  __int64 v10; // rbx
  signed __int64 v11; // rcx
  signed __int64 v12; // rax
  PVOID Bcb; // [rsp+78h] [rbp-40h] BYREF
  int v14[2]; // [rsp+80h] [rbp-38h] BYREF
  _DWORD v15[2]; // [rsp+88h] [rbp-30h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-28h] BYREF
  __int64 v17; // [rsp+D0h] [rbp+18h]

  v17 = a3;
  v5 = a3;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x18u,
      (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
      a1,
      a2,
      a3,
      *a4);
  }
  v8 = 0LL;
  Bcb = 0LL;
  a2[190] += *a4;
  if ( *a4 > a2[619] )
    a2[619] = *a4;
  while ( (__int64)*a4 > 0 )
  {
    NtfsMapOrPinPageInBitmap(a1, (int)a2, v5, (int)v14, &BitMapHeader, (__int64)&Bcb, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
        a1,
        &BitMapHeader,
        *(_QWORD *)v14,
        v5);
    }
    v9 = v5 - v14[0];
    v10 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v5 - v14[0]));
    if ( *a4 <= v10 )
      LODWORD(v10) = *(_DWORD *)a4;
    if ( RtlAreBitsSet(&BitMapHeader, v9, v10) )
    {
      v15[0] = v9;
      v15[1] = v10;
      NtfsWriteLog(
        a1,
        a2[9],
        (_DWORD)Bcb,
        22,
        (__int64)v15,
        8,
        21,
        (__int64)v15,
        8,
        *(__int64 *)v14 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      a2[37] += (unsigned int)v10;
      v11 = a2[37];
      v12 = a2[1037];
      if ( v12 < v11 )
      {
        _InterlockedCompareExchange64(a2 + 1037, v11, v12);
        v5 = v17;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v9, (unsigned int)v10);
    }
    v8 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v8 = 0LL;
      Bcb = 0LL;
    }
    *a4 -= (unsigned int)v10;
    v5 += (unsigned int)v10;
    v17 = v5;
  }
  if ( v8 )
    CcUnpinData(v8);
}
