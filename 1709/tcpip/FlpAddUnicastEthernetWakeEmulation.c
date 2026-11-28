/*
 * XREFs of FlpAddUnicastEthernetWakeEmulation @ 0x1C01A3780
 * Callers:
 *     FlpEnableWakeup @ 0x1C01A40C0 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C000AF84 (FlpNdisRequest.c)
 *     FlpInitializeWolPattern @ 0x1C009BA14 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     RtlStringCbLengthW @ 0x1C015AD80 (RtlStringCbLengthW.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01A1FD0 (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpIsUnicastEthernetWakeEmulationEnabled @ 0x1C01A435C (FlpIsUnicastEthernetWakeEmulationEnabled.c)
 */

__int64 __fastcall FlpAddUnicastEthernetWakeEmulation(__int64 a1)
{
  __int64 v1; // rax
  __int16 v3; // r15
  const wchar_t *v5; // rsi
  ULONG v6; // r14d
  ULONG *PoolWithTagPriority; // rax
  __int64 v8; // rdi
  size_t v9; // r8
  __int64 v10; // r9
  __int16 v11; // r8
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-38h] BYREF
  size_t pcbLength; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+88h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  pcbLength = 0LL;
  v3 = *(_WORD *)(v1 + 92);
  if ( !(unsigned __int8)NetioNcmFastCheckIsMobileCore() )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 1004) != 9 )
    return 3221225473LL;
  if ( (*(_DWORD *)(a1 + 712) & 1) == 0
    || (*(_DWORD *)(a1 + 1012) & 0x1000) == 0
    || !(unsigned __int8)NetioNcmFastCheckAreAoAcPatternsSupported() )
  {
    return 3221225659LL;
  }
  if ( !(unsigned __int8)FlpIsUnicastEthernetWakeEmulationEnabled() )
    return 3221225473LL;
  v5 = L"IPv4 UnicastEthernetWake";
  if ( v3 != 2 )
    v5 = L"IPv6 UnicastEthernetWake";
  if ( RtlStringCbLengthW(v5, 0x82uLL, &pcbLength) < 0 )
    return 3221225473LL;
  v6 = *(unsigned __int8 *)(a1 + 984);
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   (((v6 + 31) >> 3) & 0xFFFFFFFC) + v6 + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v8 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v6, &BitMapHeader, &v14);
  v9 = pcbLength;
  *(_WORD *)(v8 + 16) = pcbLength;
  memmove((void *)(v8 + 18), v5, v9);
  v11 = 2048;
  if ( v3 != 2 )
    v11 = -31011;
  FlpAddEthernetHeaderPatternAndMask(
    *(_DWORD *)(a1 + 216),
    *(unsigned __int8 *)(a1 + 984),
    v11,
    v10,
    a1 + 1272,
    &BitMapHeader,
    v14);
  *(_DWORD *)(v8 + 8) = 2;
  if ( (int)FlpNdisRequest(a1, 0, 1, -50265846, v8, (((v6 + 31) >> 3) & 0x1FFFFFFC) + v6 + 196, 0LL) >= 0 )
    *(_DWORD *)(a1 + 832) = *(_DWORD *)(v8 + 148);
  ExFreePoolWithTag((PVOID)v8, 0);
  return 0LL;
}
