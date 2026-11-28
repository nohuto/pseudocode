/*
 * XREFs of FlpAddUnicastEthernetWakeEmulation @ 0x1C008172C
 * Callers:
 *     FlpEnableWakeup @ 0x1C0081690 (FlpEnableWakeup.c)
 * Callees:
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0081A70 (FlpAddEthernetHeaderPatternAndMask.c)
 *     RtlStringCbLengthW @ 0x1C0081FE8 (RtlStringCbLengthW.c)
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     FlpInitializeWolPattern @ 0x1C009C658 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     FlpIsUnicastEthernetWakeEmulationEnabled @ 0x1C017C0D0 (FlpIsUnicastEthernetWakeEmulationEnabled.c)
 */

__int64 __fastcall FlpAddUnicastEthernetWakeEmulation(__int64 a1)
{
  __int64 v1; // rax
  __int16 v3; // bp
  const wchar_t *v5; // r14
  const wchar_t *v6; // rcx
  __int64 v7; // rsi
  PVOID PoolWithTagPriority; // rax
  __int64 v9; // rdi
  size_t v10; // r8
  int v11; // r9d
  int v12; // r8d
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
  PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                          (POOL_TYPE)512,
                          ((unsigned int)((unsigned __int64)(v7 + 31) >> 3) & 0xFFFFFFFC) + (_DWORD)v7 + 196,
                          0x676E6C46u,
                          LowPoolPriority);
  v9 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, (unsigned int)v7, &BitMapHeader, &v15);
  v10 = pcbLength;
  *(_WORD *)(v9 + 16) = pcbLength;
  if ( v3 != 2 )
    v5 = L"IPv6 UnicastEthernetWake";
  memmove((void *)(v9 + 18), v5, v10);
  v12 = 34525;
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
