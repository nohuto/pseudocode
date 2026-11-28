/*
 * XREFs of FlpSetWolPattern @ 0x1C009BF4C
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00994D0 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x1C009A200 (FlSetInterface.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C00845F8 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C009C200 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C009C658 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  unsigned __int8 v4; // r15
  _WORD *v5; // rsi
  __int64 v6; // rdi
  unsigned int v7; // edx
  unsigned __int8 v8; // dl
  char v9; // bl
  __int64 v10; // r13
  __int16 v11; // r12
  char *PoolWithTagPriority; // rax
  _DWORD *v13; // r14
  bool v14; // zf
  _WORD *v15; // rbx
  char *v16; // rbx
  unsigned __int8 i; // bl
  int v18; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  _RTL_BITMAP v21; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v22; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  v5 = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) && *(_DWORD *)(v6 + 1008) != 14
    || (*(_DWORD *)(v6 + 1016) & 0x400) == 0
    || *(_DWORD *)(v6 + 216) )
  {
    return 3221225473LL;
  }
  v7 = *(_DWORD *)(v3 + 156);
  if ( v7 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((char *)v6, v7);
    return 0LL;
  }
  v8 = *(_BYTE *)(v3 + 152);
  if ( v8 > 0x80u )
    return 3221225485LL;
  v9 = *(_BYTE *)(v6 + 984);
  v10 = (unsigned __int8)(v9 + v8);
  v11 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v6 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  ((unsigned int)((unsigned __int64)(v10 + 31) >> 3) & 0xFFFFFFFC) + (_DWORD)v10 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v13 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority + 20, (unsigned int)v10, &BitMapHeader, &v22);
    v13[6] = 1;
    *((_BYTE *)v13 + 16) = 0;
    v13[42] = *(_DWORD *)(v3 + 156);
    if ( *(_DWORD *)(v6 + 216) )
    {
      v16 = (char *)v22;
    }
    else
    {
      v14 = v9 == 14;
      v15 = v22;
      if ( v14 )
      {
        v22[6] = v11;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v5 = v22 + 7;
      }
      v16 = (char *)(v15 + 7);
      v4 = 14;
      if ( v5 )
      {
        *(_DWORD *)v5 = 240298;
        v5[2] = 0;
        v5[3] = __ROR2__(v11, 8);
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v16 += 8;
        v4 = 22;
      }
    }
    memmove(v16, (const void *)(v3 + 24), *(unsigned __int8 *)(v3 + 152));
    RtlInitializeBitMap(&v21, (PULONG)(v3 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v3 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v21.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v4 + i);
    }
    v18 = FlpAddWolPatternEntryToInterface((PVOID)v6);
    if ( v18 == 259 )
      v18 = 0;
    if ( v18 < 0 )
      ExFreePoolWithTag(v13, 0);
    return (unsigned int)v18;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(v6 + 936));
    }
    return 3221225626LL;
  }
}
