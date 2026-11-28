/*
 * XREFs of FlpSetWolPattern @ 0x1C00B08C8
 * Callers:
 *     FlSetInterface @ 0x1C00AA1A0 (FlSetInterface.c)
 *     FlSetAllWolPatternParameters @ 0x1C00B0320 (FlSetAllWolPatternParameters.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C007B7C8 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C00B1084 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C00B1164 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbp
  unsigned __int8 v6; // r15
  _WORD *v7; // rsi
  __int64 v8; // rdi
  unsigned int v9; // edx
  unsigned __int8 v10; // dl
  char v11; // bl
  __int64 v12; // r13
  __int16 v13; // r12
  char *PoolWithTagPriority; // rax
  _DWORD *v15; // r14
  bool v16; // zf
  _WORD *v17; // rbx
  char *v18; // rbx
  unsigned __int8 i; // bl
  int v20; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  _RTL_BITMAP v23; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v24; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  v6 = 0;
  v7 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) && *(_DWORD *)(v8 + 1008) != 14
    || (*(_DWORD *)(v8 + 1016) & 0x400) == 0
    || *(_DWORD *)(v8 + 216) )
  {
    return 3221225473LL;
  }
  v9 = *(_DWORD *)(v5 + 156);
  if ( v9 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((char *)v8, v9);
    return 0LL;
  }
  v10 = *(_BYTE *)(v5 + 152);
  if ( v10 > 0x80u )
    return 3221225485LL;
  v11 = *(_BYTE *)(v8 + 984);
  v12 = (unsigned __int8)(v11 + v10);
  v13 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v8 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  ((unsigned int)((unsigned __int64)(v12 + 31) >> 3) & 0xFFFFFFFC) + (_DWORD)v12 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v15 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority + 20, (unsigned int)v12, &BitMapHeader, &v24);
    v15[6] = 1;
    *((_BYTE *)v15 + 16) = 0;
    v15[42] = *(_DWORD *)(v5 + 156);
    if ( *(_DWORD *)(v8 + 216) )
    {
      v18 = (char *)v24;
    }
    else
    {
      v16 = v11 == 14;
      v17 = v24;
      if ( v16 )
      {
        v24[6] = v13;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v7 = v24 + 7;
      }
      v18 = (char *)(v17 + 7);
      v6 = 14;
      if ( v7 )
      {
        *(_DWORD *)v7 = 240298;
        v7[2] = 0;
        v7[3] = __ROR2__(v13, 8);
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v18 += 8;
        v6 = 22;
      }
    }
    memmove(v18, (const void *)(v5 + 24), *(unsigned __int8 *)(v5 + 152));
    RtlInitializeBitMap(&v23, (PULONG)(v5 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v5 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v23.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v6 + i);
    }
    v20 = FlpAddWolPatternEntryToInterface((PVOID)v8);
    if ( v20 == 259 )
      v20 = 0;
    if ( v20 < 0 )
      ExFreePoolWithTag(v15, 0);
    return (unsigned int)v20;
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
        &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
        *(unsigned int *)(v8 + 936));
    }
    return 3221225626LL;
  }
}
