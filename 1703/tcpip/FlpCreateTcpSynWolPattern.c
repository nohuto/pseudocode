/*
 * XREFs of FlpCreateTcpSynWolPattern @ 0x1C019272C
 * Callers:
 *     FlpAddWolForTcpSyn @ 0x1C01925AC (FlpAddWolForTcpSyn.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C00A2A14 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     RtlStringCbLengthW @ 0x1C0150BFC (RtlStringCbLengthW.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0190C30 (FlpAddEthernetHeaderPatternAndMask.c)
 */

__int64 __fastcall FlpCreateTcpSynWolPattern(__int64 a1, __int16 a2, ULONG *a3, _QWORD *a4)
{
  ULONG v7; // r14d
  _WORD *PoolWithTagPriority; // rsi
  NTSTATUS v9; // ebx
  const wchar_t *v10; // rdi
  size_t v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int16 v14; // cx
  ULONG v15; // edi
  _BYTE *v16; // rbx
  _BYTE *v17; // rbx
  int v18; // eax
  ULONG *v19; // rax
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-18h] BYREF
  size_t pcbLength; // [rsp+A0h] [rbp+40h] BYREF
  ULONG *v24; // [rsp+B0h] [rbp+50h]

  v24 = a3;
  pcbLength = 0LL;
  v7 = (unsigned __int8)byte_1C01DFB02[16 * (a2 & 1)] + *(unsigned __int8 *)(a1 + 984) + 20;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                          (POOL_TYPE)512,
                          ((((unsigned __int64)v7 + 31) >> 3) & 0xFFFFFFFC) + v7 + 196,
                          0x676E6C46u,
                          LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v10 = L"TCP V4 Packet";
    if ( a2 != 2 )
      v10 = L"TCP V6 Packet";
    v9 = RtlStringCbLengthW(v10, 0x82uLL, &pcbLength);
    if ( v9 < 0 )
    {
      ExFreePoolWithTag(PoolWithTagPriority, 0);
    }
    else
    {
      FlpInitializeWolPattern((ULONG *)PoolWithTagPriority, v7, &BitMapHeader, &v21);
      v11 = pcbLength;
      PoolWithTagPriority[8] = pcbLength;
      memmove(PoolWithTagPriority + 9, v10, v11);
      v13 = v21;
      v14 = -31011;
      if ( a2 == 2 )
        v14 = 2048;
      v15 = FlpAddEthernetHeaderPatternAndMask(
              *(_DWORD *)(a1 + 216),
              *(unsigned __int8 *)(a1 + 984),
              v14,
              v12,
              a1 + 1264,
              &BitMapHeader,
              v21);
      v16 = (_BYTE *)(v15 + v13);
      if ( a2 == 2 )
      {
        *v16 = 69;
        RtlSetBits(&BitMapHeader, v15, 1u);
        v16[9] = 6;
        RtlSetBits(&BitMapHeader, v15 + 9, 1u);
        v17 = v16 + 20;
        v18 = 33;
      }
      else
      {
        *(_DWORD *)v16 = 96;
        RtlSetBits(&BitMapHeader, v15, 1u);
        v16[6] = 6;
        RtlSetBits(&BitMapHeader, v15 + 6, 1u);
        v17 = v16 + 40;
        v18 = 53;
      }
      v17[13] = 2;
      RtlSetBits(&BitMapHeader, v18 + v15, 1u);
      v19 = v24;
      v9 = 0;
      *a4 = PoolWithTagPriority;
      *v19 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
