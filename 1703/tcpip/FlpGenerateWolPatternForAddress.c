/*
 * XREFs of FlpGenerateWolPatternForAddress @ 0x1C0194A5C
 * Callers:
 *     FlpSetAddressWolPattern @ 0x1C0194C20 (FlpSetAddressWolPattern.c)
 * Callees:
 *     Fl68pMapMulticastAddress @ 0x1C008A510 (Fl68pMapMulticastAddress.c)
 *     FlpInitializeWolPattern @ 0x1C00A2A14 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0190C30 (FlpAddEthernetHeaderPatternAndMask.c)
 */

ULONG *__fastcall FlpGenerateWolPatternForAddress(__int64 a1, __int16 a2, IN6_ADDR *a3, _DWORD *a4)
{
  unsigned __int8 v4; // si
  IN6_ADDR *v5; // rbx
  const DL_EUI48 *v7; // r12
  __int16 v8; // r13
  char v9; // al
  UCHAR v10; // al
  __int64 v11; // r14
  ULONG *PoolWithTagPriority; // rax
  ULONG *v13; // r15
  int v15; // edx
  __int64 v16; // rsi
  __int64 v17; // r9
  unsigned __int8 v18; // al
  __int64 v19; // rsi
  ULONG v20; // r8d
  __int64 v21; // [rsp+30h] [rbp-50h]
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  _DWORD *v23; // [rsp+48h] [rbp-38h]
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-30h] BYREF
  IN6_ADDR v25; // [rsp+60h] [rbp-20h] BYREF
  char v26[8]; // [rsp+70h] [rbp-10h] BYREF

  v4 = *(_BYTE *)(a1 + 984);
  v5 = a3;
  v23 = a4;
  if ( a2 == 2 )
  {
    v7 = &eui48_broadcast;
    v8 = 2054;
    v9 = 28;
  }
  else
  {
    v10 = a3->u.Byte[13];
    v8 = -31011;
    v5 = &v25;
    v25 = in6addr_solicitednodemulticastprefix;
    v25.u.Byte[13] = v10;
    v25.u.Word[7] = a3->u.Word[7];
    Fl68pMapMulticastAddress((__int64)v26, &v25, a1);
    v9 = 40;
    v7 = (const DL_EUI48 *)v26;
  }
  v11 = (unsigned __int8)(v4 + v9);
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   (unsigned int)v11 + (((unsigned __int64)(v11 + 31) >> 3) & 0xFFFFFFFC) + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v13 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority, v11, &BitMapHeader, &v22);
    v15 = v4;
    v16 = v22;
    v21 = v22;
    v13[2] = 60;
    v18 = FlpAddEthernetHeaderPatternAndMask(*(_DWORD *)(a1 + 216), v15, v8, v17, (__int64)v7, &BitMapHeader, v21);
    v19 = v18 + v16;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
    {
      v20 = 4;
      *(_DWORD *)(v19 + 24) = *(_DWORD *)v5->u.Byte;
    }
    else
    {
      v20 = 16;
      *(IN6_ADDR *)(v19 + 24) = *v5;
    }
    RtlSetBits(&BitMapHeader, v18 + 24, v20);
    *v23 = v11;
    return v13;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_5c51df99594f3f5d5c4bad9d1ee4c85f_Traceguids,
        *(_DWORD *)(a1 + 936));
    }
    return 0LL;
  }
}
