/*
 * XREFs of FlpSetWolPattern @ 0x1C00A2690
 * Callers:
 *     FlSetInterface @ 0x1C008F7A0 (FlSetInterface.c)
 *     FlSetAllWolPatternParameters @ 0x1C00A2580 (FlSetAllWolPatternParameters.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C007D5D4 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C00A2918 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C00A2A14 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1)
{
  __int64 v2; // rbp
  unsigned __int8 v3; // r15
  _WORD *v4; // rsi
  __int64 v5; // rdi
  unsigned int v6; // edx
  unsigned __int8 v7; // dl
  char v8; // bl
  __int64 v9; // r13
  __int16 v10; // r12
  char *PoolWithTagPriority; // rax
  _DWORD *v12; // r14
  bool v13; // zf
  _WORD *v14; // rbx
  char *v15; // rbx
  unsigned __int8 i; // bl
  int v17; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  _RTL_BITMAP v20; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v21; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0;
  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) && *(_DWORD *)(v5 + 1008) != 14
    || (*(_DWORD *)(v5 + 1016) & 0x400) == 0
    || *(_DWORD *)(v5 + 216) )
  {
    return 3221225473LL;
  }
  v6 = *(_DWORD *)(v2 + 156);
  if ( v6 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((KSPIN_LOCK *)v5, v6);
    return 0LL;
  }
  v7 = *(_BYTE *)(v2 + 152);
  if ( v7 > 0x80u )
    return 3221225485LL;
  v8 = *(_BYTE *)(v5 + 984);
  v9 = (unsigned __int8)(v8 + v7);
  v10 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  ((unsigned int)((unsigned __int64)(v9 + 31) >> 3) & 0xFFFFFFFC) + (_DWORD)v9 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v12 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority + 20, (unsigned int)v9, &BitMapHeader, &v21);
    v12[6] = 1;
    *((_BYTE *)v12 + 16) = 0;
    v12[42] = *(_DWORD *)(v2 + 156);
    if ( *(_DWORD *)(v5 + 216) )
    {
      v15 = (char *)v21;
    }
    else
    {
      v13 = v8 == 14;
      v14 = v21;
      if ( v13 )
      {
        v21[6] = v10;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v4 = v21 + 7;
      }
      v15 = (char *)(v14 + 7);
      v3 = 14;
      if ( v4 )
      {
        *(_DWORD *)v4 = 240298;
        v4[2] = 0;
        v4[3] = __ROR2__(v10, 8);
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v15 += 8;
        v3 = 22;
      }
    }
    memmove(v15, (const void *)(v2 + 24), *(unsigned __int8 *)(v2 + 152));
    RtlInitializeBitMap(&v20, (PULONG)(v2 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v2 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v20.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v3 + i);
    }
    v17 = FlpAddWolPatternEntryToInterface((PVOID)v5);
    if ( v17 == 259 )
      v17 = 0;
    if ( v17 < 0 )
      ExFreePoolWithTag(v12, 0);
    return (unsigned int)v17;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
        *(unsigned int *)(v5 + 936));
    }
    return 3221225626LL;
  }
}
