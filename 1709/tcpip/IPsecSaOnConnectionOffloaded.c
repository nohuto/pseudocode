/*
 * XREFs of IPsecSaOnConnectionOffloaded @ 0x1C01869FC
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01469A0 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C018D588 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C02247A4 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecIsSaOffloaded @ 0x1C022A250 (IPSecIsSaOffloaded.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0232830 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0232A08 (IPSecReleaseWriteLockHashTable.c)
 */

bool __fastcall IPsecSaOnConnectionOffloaded(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v12; // bl
  __int64 v14; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v15; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v16[64]; // [rsp+78h] [rbp-19h] BYREF

  memset(v16, 0, sizeof(v16));
  v12 = 0;
  v15 = 0;
  if ( a8 || !a7 )
    return 0;
  WORD1(v14) = a5;
  LOWORD(v14) = a4;
  IPSecGetFilterFromNLTLInfo(a1 != 2 ? 0x29 : 0, a2, (unsigned int)&v14, a6, (__int64)v16, (__int64)&v15);
  IPSecAcquireReadLockHashTable(&a8);
  if ( !IPSecDetermineSaMatchOutbound(a7, v16, v15, a6, 0LL, 0, 1, 0LL, 1, 0LL, &v14) )
    v12 = (unsigned int)IPSecIsSaOffloaded(v14, a3) != 0;
  IPSecReleaseWriteLockHashTable(&a8);
  return v12;
}
