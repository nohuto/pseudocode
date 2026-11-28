/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C00D5EBC
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C00392B8 (WPP_SF_qqxx.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00D86C4 (NtfsRestartClearBitsInBitMap.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rsi
  signed __int64 v8; // rdi
  ULONG v9; // r13d
  ULONG v10; // r12d
  __int64 v11; // rdi
  signed __int64 v12; // rcx
  signed __int64 v13; // rax
  ULONG v14; // [rsp+70h] [rbp-68h]
  __int64 v15[2]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v16; // [rsp+90h] [rbp-48h]
  unsigned __int64 v17; // [rsp+98h] [rbp-40h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v19; // [rsp+F0h] [rbp+18h]

  v19 = a3;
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
      (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
      a1,
      a2,
      a3,
      *a4);
  }
  *(_QWORD *)(a2 + 1568) += *a4;
  if ( *a4 > *(_QWORD *)(a2 + 5000) )
    *(_QWORD *)(a2 + 5000) = *a4;
  while ( (__int64)*a4 > 0 )
  {
    v8 = v5 & 0xFFFFFFFFFFFF8000uLL;
    v17 = v5 & 0xFFFFFFFFFFFF8000uLL;
    if ( (__int64)(*(_QWORD *)(a2 + 288) - (v5 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v9 = *(_DWORD *)(a2 + 288) - v8;
    else
      v9 = 0x8000;
    v16 = v8 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v8 >> 3);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v15[1], v9);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
        a1,
        &BitMapHeader,
        v5 & 0xFFFFFFFFFFFF8000uLL,
        v5);
    }
    v10 = v5 - v8;
    v14 = v5 - v8;
    v11 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v5 - v8));
    if ( *a4 <= v11 )
      LODWORD(v11) = *(_DWORD *)a4;
    if ( RtlAreBitsSet(&BitMapHeader, v10, v11) )
    {
      v15[0] = __PAIR64__(v11, v10);
      NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), 0LL, 22, v15, 8, 21, v15, 8, v16, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
      *(_QWORD *)(a2 + 296) += (unsigned int)v11;
      v12 = *(_QWORD *)(a2 + 296);
      v13 = *(_QWORD *)(a2 + 8360);
      if ( v13 < v12 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8360), v12, v13);
        v5 = v19;
        v10 = v14;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v10, (unsigned int)v11);
    }
    *a4 -= (unsigned int)v11;
    v5 += (unsigned int)v11;
    v19 = v5;
  }
}
