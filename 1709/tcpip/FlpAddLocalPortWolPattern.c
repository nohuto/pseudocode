/*
 * XREFs of FlpAddLocalPortWolPattern @ 0x1C01A3500
 * Callers:
 *     FlpEnableWakeup @ 0x1C01A40C0 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A55F4 (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C000B308 (FlpNdisRequestUnderReference.c)
 *     FlpInitializeWolPattern @ 0x1C009BA14 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01A1FD0 (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01A5984 (FlpUpdateWakeSlotStatisticWatermarks.c)
 */

__int64 __fastcall FlpAddLocalPortWolPattern(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int16 a4,
        int a5,
        void *Src,
        size_t Size,
        _DWORD *a8)
{
  __int64 v11; // r15
  __int16 v12; // si
  int v14; // eax
  ULONG v15; // ebx
  ULONG *PoolWithTagPriority; // rax
  __int64 v17; // r14
  const void *v18; // rdx
  size_t v19; // r8
  __int64 v20; // r9
  _BYTE *v21; // rbx
  __int16 v22; // cx
  __int64 v23; // rbx
  unsigned int v24; // esi
  unsigned int i; // eax
  int v26; // ebx
  int v27; // [rsp+40h] [rbp-20h]
  ULONG v28; // [rsp+44h] [rbp-1Ch]
  __int64 v29; // [rsp+48h] [rbp-18h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-10h] BYREF
  __int16 v31; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 v32; // [rsp+A2h] [rbp+42h]
  char v33; // [rsp+B0h] [rbp+50h]

  v33 = a3;
  LODWORD(v11) = 0;
  v12 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) )
    return 3221225473LL;
  v14 = 20;
  if ( a2 != 6 )
    v14 = 8;
  v15 = *(unsigned __int8 *)(a1 + 984) + v14 + (unsigned __int8)byte_1C01F1A9A[16 * (v12 & 1)];
  v28 = v15;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   v15 + (((v15 + 31) >> 3) & 0x1FFFFFFC) + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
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
    v22 = 2048;
    if ( v12 != 2 )
      v22 = -31011;
    v11 = (unsigned int)FlpAddEthernetHeaderPatternAndMask(
                          0,
                          *(unsigned __int8 *)(a1 + 984),
                          v22,
                          v20,
                          a1 + 1272,
                          &BitMapHeader,
                          v29);
    v21 += v11;
  }
  if ( v12 == 2 )
  {
    *v21 = 69;
    RtlSetBits(&BitMapHeader, v11, 1u);
    v21[9] = a2;
    RtlSetBits(&BitMapHeader, v11 + 9, 1u);
    v23 = (__int64)(v21 + 20);
    v27 = 22;
  }
  else
  {
    *(_DWORD *)v21 = 96;
    RtlSetBits(&BitMapHeader, v11, 1u);
    v21[6] = a2;
    RtlSetBits(&BitMapHeader, v11 + 6, 1u);
    v23 = (__int64)(v21 + 40);
    v27 = 42;
  }
  v29 = v23;
  if ( v33 )
  {
    v24 = 0;
    NetioNcmQueryRtcPortRange(&v31, a2);
    for ( i = v32; i; i >>= 1 )
      ++v24;
    a4 = v31;
  }
  else
  {
    v24 = 16;
  }
  *(_WORD *)(v23 + 2) = a4;
  RtlSetBits(&BitMapHeader, v11 + v27, v24 >> 3);
  *(_DWORD *)(v17 + 8) = a5;
  v26 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v17, v28 + 196 + (((v28 + 31) >> 3) & 0x1FFFFFFC), 0LL);
  if ( v26 < 0 )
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
  return (unsigned int)v26;
}
