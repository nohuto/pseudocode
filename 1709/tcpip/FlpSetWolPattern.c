/*
 * XREFs of FlpSetWolPattern @ 0x1C009B498
 * Callers:
 *     FlSetInterface @ 0x1C000D2A0 (FlSetInterface.c)
 *     FlSetAllWolPatternParameters @ 0x1C000FF70 (FlSetAllWolPatternParameters.c)
 * Callees:
 *     FlpAddWolPatternEntryToInterface @ 0x1C009B6A4 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C009BA14 (FlpInitializeWolPattern.c)
 *     FlpQueueWolPatternEntryDelete @ 0x1C00A522C (FlpQueueWolPatternEntryDelete.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1)
{
  __int64 v2; // rbp
  unsigned __int8 v3; // r15
  _WORD *v4; // rsi
  __int64 v5; // rdi
  unsigned __int8 v6; // dl
  char v7; // bl
  unsigned int v8; // r13d
  __int16 v9; // r12
  char *PoolWithTagPriority; // rax
  _DWORD *v11; // r14
  bool v12; // zf
  _WORD *v13; // rbx
  char *v14; // rbx
  unsigned __int8 i; // bl
  int v16; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  _RTL_BITMAP v19; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v20; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0;
  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) && *(_DWORD *)(v5 + 1004) != 14
    || (*(_DWORD *)(v5 + 1012) & 0x400) == 0
    || *(_DWORD *)(v5 + 216) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(v2 + 156) <= 0xFFFFu )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((PVOID)v5);
    return 0LL;
  }
  v6 = *(_BYTE *)(v2 + 152);
  if ( v6 > 0x80u )
    return 3221225485LL;
  v7 = *(_BYTE *)(v5 + 984);
  v8 = (unsigned __int8)(v7 + v6);
  v9 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  (((v8 + 31) >> 3) & 0x1FFFFFFC) + v8 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v11 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority + 20, v8, &BitMapHeader, &v20);
    v11[6] = 1;
    *((_BYTE *)v11 + 16) = 0;
    v11[42] = *(_DWORD *)(v2 + 156);
    if ( *(_DWORD *)(v5 + 216) )
    {
      v14 = (char *)v20;
    }
    else
    {
      v12 = v7 == 14;
      v13 = v20;
      if ( v12 )
      {
        v20[6] = v9;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v4 = v20 + 7;
      }
      v14 = (char *)(v13 + 7);
      v3 = 14;
      if ( v4 )
      {
        *(_DWORD *)v4 = 240298;
        v4[2] = 0;
        v4[3] = __ROR2__(v9, 8);
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v14 += 8;
        v3 = 22;
      }
    }
    memmove(v14, (const void *)(v2 + 24), *(unsigned __int8 *)(v2 + 152));
    RtlInitializeBitMap(&v19, (PULONG)(v2 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v2 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v19.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v3 + i);
    }
    v16 = FlpAddWolPatternEntryToInterface((PVOID)v5);
    if ( v16 == 259 )
      v16 = 0;
    if ( v16 < 0 )
      ExFreePoolWithTag(v11, 0);
    return (unsigned int)v16;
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
        &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
        *(unsigned int *)(v5 + 936));
    }
    return 3221225626LL;
  }
}
