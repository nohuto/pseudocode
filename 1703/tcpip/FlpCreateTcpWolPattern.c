/*
 * XREFs of FlpCreateTcpWolPattern @ 0x1C0192918
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1C0193A34 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C00A2A14 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0190C30 (FlpAddEthernetHeaderPatternAndMask.c)
 */

__int64 __fastcall FlpCreateTcpWolPattern(__int64 a1, __int16 *a2, ULONG *a3, ULONG **a4)
{
  __int16 v4; // r12
  unsigned int v7; // r14d
  ULONG v8; // esi
  ULONG v9; // r13d
  ULONG *PoolWithTagPriority; // rax
  ULONG *v11; // r15
  __int64 v12; // r9
  int v13; // edx
  __int16 v14; // cx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  _WORD *v19; // rbx
  ULONG v20; // esi
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+40h] BYREF
  ULONG *v24; // [rsp+A0h] [rbp+50h]
  ULONG **v25; // [rsp+A8h] [rbp+58h]

  v25 = a4;
  v24 = a3;
  v4 = *a2;
  v7 = 0;
  v8 = 0;
  v9 = (unsigned __int8)byte_1C01DFB02[16 * (*a2 & 1)] + *(unsigned __int8 *)(a1 + 984) + 20;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   v9 + ((((unsigned __int64)v9 + 31) >> 3) & 0xFFFFFFFC) + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v11 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority, v9, &BitMapHeader, &v23);
    *((_WORD *)v11 + 8) = a2[34];
    memmove((char *)v11 + 18, a2 + 35, (unsigned __int16)a2[34]);
    if ( *(_DWORD *)(a1 + 216) )
    {
      v17 = v23;
    }
    else
    {
      v13 = *(unsigned __int8 *)(a1 + 984);
      v14 = -31011;
      if ( v4 == 2 )
        v14 = 2048;
      v15 = a1 + 1264;
      v16 = v23;
      v8 = FlpAddEthernetHeaderPatternAndMask(0, v13, v14, v12, v15, &BitMapHeader, v23);
      v17 = v8 + v16;
    }
    if ( v4 == 2 )
    {
      *(_BYTE *)v17 = 69;
      RtlSetBits(&BitMapHeader, v8, 1u);
      *(_BYTE *)(v17 + 9) = 6;
      RtlSetBits(&BitMapHeader, v8 + 9, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_DWORD *)(v17 + 12) = *((_DWORD *)a2 + 5);
        RtlSetBits(&BitMapHeader, v8 + 12, 4u);
      }
      *(_DWORD *)(v17 + 16) = *((_DWORD *)a2 + 1);
      RtlSetBits(&BitMapHeader, v8 + 16, 4u);
      v18 = 20;
      v19 = (_WORD *)(v17 + 20);
    }
    else
    {
      *(_DWORD *)v17 = 96;
      RtlSetBits(&BitMapHeader, v8, 1u);
      *(_BYTE *)(v17 + 6) = 6;
      RtlSetBits(&BitMapHeader, v8 + 6, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_OWORD *)(v17 + 8) = *(_OWORD *)(a2 + 10);
        RtlSetBits(&BitMapHeader, v8 + 8, 0x10u);
      }
      *(_OWORD *)(v17 + 24) = *(_OWORD *)(a2 + 2);
      RtlSetBits(&BitMapHeader, v8 + 24, 0x10u);
      v19 = (_WORD *)(v17 + 40);
      v18 = 40;
    }
    v20 = v18 + v8;
    if ( !*((_BYTE *)a2 + 204) )
    {
      *v19 = a2[19];
      RtlSetBits(&BitMapHeader, v20, 2u);
      v19[1] = a2[18];
      RtlSetBits(&BitMapHeader, v20 + 2, 2u);
    }
    *v24 = v9;
    *v25 = v11;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
