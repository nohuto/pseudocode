/*
 * XREFs of IPsecSaOnConnectionOffloaded @ 0x1C01682E4
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C004CA70 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0136340 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     IPSecDetermineSaMatchOutbound @ 0x1C007D92C (IPSecDetermineSaMatchOutbound.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C01EE518 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecIsSaOffloaded @ 0x1C01F6B34 (IPSecIsSaOffloaded.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C01FA294 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C01FA37C (IPSecReleaseReadLockHashTable.c)
 */

bool __fastcall IPsecSaOnConnectionOffloaded(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8)
{
  bool v8; // bl
  __int64 v11; // [rsp+58h] [rbp-29h] BYREF
  int v12; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v13[16]; // [rsp+68h] [rbp-19h] BYREF

  v8 = 0;
  memset(v13, 0, sizeof(v13));
  v12 = 0;
  if ( a8 || !a7 )
    return 0;
  WORD1(v11) = a5;
  LOWORD(v11) = a4;
  IPSecGetFilterFromNLTLInfo(a1 != 2 ? 0x29 : 0, a2, (unsigned int)&v11, (_DWORD)a6, (__int64)v13, (__int64)&v12);
  IPSecAcquireReadLockHashTable(&a8);
  if ( !IPSecDetermineSaMatchOutbound(a7, (__int64)v13, v12, a6, 0LL, 0, 1u, 0LL, 0LL, (__int64)&v11) )
    v8 = (unsigned int)IPSecIsSaOffloaded(v11, a3) != 0;
  IPSecReleaseReadLockHashTable(&a8);
  return v8;
}
