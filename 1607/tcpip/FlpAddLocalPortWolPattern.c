/*
 * XREFs of FlpAddLocalPortWolPattern @ 0x1C0189C88
 * Callers:
 *     FlpEnableWakeup @ 0x1C018A764 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x1C018BAB0 (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00AA7C0 (FlpNdisRequestUnderReference.c)
 *     FlpInitializeWolPattern @ 0x1C00B1164 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0188E5C (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C018BDA0 (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpAddLocalPortWolPattern(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *Src,
        size_t Size,
        _DWORD *a8)
{
  __int16 v8; // r13
  unsigned int v9; // r12d
  ULONG v11; // esi
  __int16 v12; // r14
  int v14; // ecx
  ULONG v15; // ebx
  ULONG *PoolWithTagPriority; // rax
  __int64 v17; // r15
  const void *v18; // rdx
  size_t v19; // r8
  __int64 v20; // r9
  _BYTE *v21; // rbx
  __int16 v22; // cx
  ULONG v23; // esi
  __int64 v24; // rbx
  unsigned int v25; // r14d
  unsigned int i; // eax
  int v27; // ebx
  unsigned int v28; // [rsp+40h] [rbp-20h]
  __int64 v29; // [rsp+48h] [rbp-18h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-10h] BYREF
  __int16 v31; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 v32; // [rsp+A2h] [rbp+42h]
  char v33; // [rsp+B0h] [rbp+50h]

  v33 = a3;
  v8 = a4;
  v9 = a2;
  v11 = 0;
  v12 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) )
    return 3221225473LL;
  v14 = 8;
  if ( v9 == 6 )
    v14 = 20;
  v15 = v14 + (unsigned __int8)byte_1C01CAA7A[16 * (v12 & 1)] + *(unsigned __int8 *)(a1 + 984);
  v28 = v15 + ((((unsigned __int64)v15 + 31) >> 3) & 0xFFFFFFFC) + 196;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v28, 0x676E6C46u, LowPoolPriority);
  v17 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v15, &BitMapHeader, &v29);
  v18 = Src;
  v19 = (unsigned int)Size;
  *(_WORD *)(v17 + 16) = Size;
  memmove((void *)(v17 + 18), v18, v19);
  v21 = (_BYTE *)v29;
  if ( !*(_DWORD *)(a1 + 216) )
  {
    v22 = -31011;
    if ( v12 == 2 )
      v22 = 2048;
    v11 = FlpAddEthernetHeaderPatternAndMask(0, *(unsigned __int8 *)(a1 + 984), v22, v20, a1 + 1264, &BitMapHeader, v29);
    v21 += v11;
  }
  if ( v12 == 2 )
  {
    *v21 = 69;
    RtlSetBits(&BitMapHeader, v11, 1u);
    v21[9] = v9;
    RtlSetBits(&BitMapHeader, v11 + 9, 1u);
    v23 = v11 + 20;
    v24 = (__int64)(v21 + 20);
  }
  else
  {
    *(_DWORD *)v21 = 96;
    RtlSetBits(&BitMapHeader, v11, 1u);
    v21[6] = v9;
    RtlSetBits(&BitMapHeader, v11 + 6, 1u);
    v23 = v11 + 40;
    v24 = (__int64)(v21 + 40);
  }
  v29 = v24;
  if ( v33 )
  {
    v25 = 0;
    NetioNcmQueryRtcPortRange(&v31, v9);
    for ( i = v32; i; i >>= 1 )
      ++v25;
    v8 = v31;
  }
  else
  {
    v25 = 16;
  }
  *(_WORD *)(v24 + 2) = v8;
  RtlSetBits(&BitMapHeader, v23 + 2, v25 >> 3);
  *(_DWORD *)(v17 + 8) = a5;
  v27 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v17, v28, 0LL);
  if ( v27 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
  }
  else
  {
    *a8 = *(_DWORD *)(v17 + 148);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
    FlpUpdateWakeSlotStatisticWatermarks(a1);
  }
  ExFreePoolWithTag((PVOID)v17, 0);
  return (unsigned int)v27;
}
