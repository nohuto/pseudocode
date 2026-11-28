/*
 * XREFs of FlpAddUnicastEthernetWakeEmulation @ 0x1C0189EE8
 * Callers:
 *     FlpEnableWakeup @ 0x1C018A764 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AA724 (FlpNdisRequest.c)
 *     FlpInitializeWolPattern @ 0x1C00B1164 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     RtlStringCbLengthW @ 0x1C01516B8 (RtlStringCbLengthW.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0188E5C (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpIsUnicastEthernetWakeEmulationEnabled @ 0x1C018A9F4 (FlpIsUnicastEthernetWakeEmulationEnabled.c)
 */

__int64 __fastcall FlpAddUnicastEthernetWakeEmulation(__int64 a1)
{
  __int64 v1; // rax
  __int16 v3; // bp
  const wchar_t *v5; // r14
  const wchar_t *v6; // rcx
  __int64 v7; // rsi
  ULONG *PoolWithTagPriority; // rax
  __int64 v9; // rdi
  size_t v10; // r8
  __int64 v11; // r9
  __int16 v12; // r8
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-48h] BYREF
  size_t pcbLength; // [rsp+90h] [rbp+8h] BYREF
  __int64 v15; // [rsp+98h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  pcbLength = 0LL;
  v3 = *(_WORD *)(v1 + 92);
  if ( !(unsigned __int8)NetioNcmFastCheckIsMobileCore() )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 1008) != 9 )
    return 3221225473LL;
  if ( (*(_DWORD *)(a1 + 712) & 1) == 0
    || (*(_DWORD *)(a1 + 1016) & 0x1000) == 0
    || !(unsigned __int8)NetioNcmFastCheckAreAoAcPatternsSupported() )
  {
    return 3221225659LL;
  }
  if ( !(unsigned __int8)FlpIsUnicastEthernetWakeEmulationEnabled() )
    return 3221225473LL;
  v5 = L"IPv4 UnicastEthernetWake";
  v6 = L"IPv4 UnicastEthernetWake";
  if ( v3 != 2 )
    v6 = L"IPv6 UnicastEthernetWake";
  if ( RtlStringCbLengthW(v6, 0x82uLL, &pcbLength) < 0 )
    return 3221225473LL;
  v7 = *(unsigned __int8 *)(a1 + 984);
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   ((unsigned int)((unsigned __int64)(v7 + 31) >> 3) & 0xFFFFFFFC) + (_DWORD)v7 + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v9 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v7, &BitMapHeader, &v15);
  v10 = pcbLength;
  *(_WORD *)(v9 + 16) = pcbLength;
  if ( v3 != 2 )
    v5 = L"IPv6 UnicastEthernetWake";
  memmove((void *)(v9 + 18), v5, v10);
  v12 = -31011;
  if ( v3 == 2 )
    v12 = 2048;
  FlpAddEthernetHeaderPatternAndMask(
    *(_DWORD *)(a1 + 216),
    *(unsigned __int8 *)(a1 + 984),
    v12,
    v11,
    a1 + 1264,
    &BitMapHeader,
    v15);
  *(_DWORD *)(v9 + 8) = 2;
  if ( (int)FlpNdisRequest(a1, 0, 1, -50265846, v9, (((unsigned __int64)(v7 + 31) >> 3) & 0xFFFFFFFC) + v7 + 196, 0LL) >= 0 )
    *(_DWORD *)(a1 + 832) = *(_DWORD *)(v9 + 148);
  ExFreePoolWithTag((PVOID)v9, 0);
  return 0LL;
}
