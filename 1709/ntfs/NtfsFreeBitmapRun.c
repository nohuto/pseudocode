/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C010DB98
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C003D0C0 (WPP_SF_qqxx.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsTieredLcnLength @ 0x1C010C8E8 (NtfsTieredLcnLength.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010D748 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C010EDEC (NtfsRestartClearBitsInBitMap.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rdi
  PVOID v8; // rcx
  _QWORD *v9; // rbx
  ULONG v10; // esi
  __int64 v11; // rbx
  signed __int64 v12; // rcx
  signed __int64 v13; // rax
  bool v14; // al
  PVOID Bcb; // [rsp+70h] [rbp-68h] BYREF
  int v16; // [rsp+78h] [rbp-60h]
  ULONG v17; // [rsp+7Ch] [rbp-5Ch]
  int v18[2]; // [rsp+80h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+88h] [rbp-50h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-48h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-30h] BYREF
  _QWORD v23[2]; // [rsp+B0h] [rbp-28h] BYREF
  __int64 v24; // [rsp+F0h] [rbp+18h]

  v24 = a3;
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
      (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
      a1,
      a2,
      a3,
      *a4);
  }
  v8 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)(a2 + 1568) += *a4;
  v9 = *(_QWORD **)(a2 + 504);
  while ( 1 )
  {
    v23[1] = v9;
    if ( v9 == (_QWORD *)(a2 + 504) )
      break;
    v21 = 0LL;
    do
    {
      v14 = NtfsTieredLcnLength((__int64)v8, (__int64)v9, v5, *a4, &v22, v23, &v21);
      if ( v22 == -1 )
        break;
      v8 = (PVOID)v23[0];
      if ( v23[0] > (__int64)v9[15] )
        v9[15] = v23[0];
    }
    while ( v14 );
    v9 = (_QWORD *)*v9;
    v8 = Bcb;
  }
  while ( *a4 > 0 )
  {
    NtfsMapOrPinPageInBitmap(a1, a2, v5, (signed __int64 *)v18, &BitMapHeader, &Bcb, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
        a1,
        &BitMapHeader,
        *(_QWORD *)v18,
        v5);
    }
    v10 = v5 - v18[0];
    v17 = v5 - v18[0];
    v11 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v5 - v18[0]));
    if ( *a4 <= v11 )
      LODWORD(v11) = *(_DWORD *)a4;
    v16 = v11;
    if ( RtlAreBitsSet(&BitMapHeader, v10, v11) )
    {
      v19 = __PAIR64__(v11, v10);
      NtfsWriteLog(
        a1,
        *(_QWORD *)(a2 + 72),
        Bcb,
        22,
        (__int64 *)&v19,
        8,
        21,
        (__int64 *)&v19,
        8,
        *(__int64 *)v18 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      *(_QWORD *)(a2 + 296) += (unsigned int)v11;
      v12 = *(_QWORD *)(a2 + 296);
      v13 = *(_QWORD *)(a2 + 8296);
      if ( v13 < v12 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), v12, v13);
        v5 = v24;
        v10 = v17;
        LODWORD(v11) = v16;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v10, (unsigned int)v11);
    }
    v8 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v8 = 0LL;
      Bcb = 0LL;
    }
    *a4 -= (unsigned int)v11;
    v5 += (unsigned int)v11;
    v24 = v5;
  }
  if ( v8 )
    CcUnpinData(v8);
}
