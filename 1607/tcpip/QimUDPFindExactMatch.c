/*
 * XREFs of QimUDPFindExactMatch @ 0x1C0151B7C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     EQoSPolicyFindExactMatch @ 0x1C00B9A18 (EQoSPolicyFindExactMatch.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00BA010 (QimInitializePolicyMatchingRequest.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BA034 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall QimUDPFindExactMatch(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int16 a7)
{
  __int64 v12; // [rsp+20h] [rbp-51h] BYREF
  __int64 v13[5]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v14[10]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15; // [rsp+D0h] [rbp+5Fh] BYREF
  __int64 v16; // [rsp+D8h] [rbp+67h] BYREF

  v12 = 0LL;
  v16 = 0LL;
  memset(&v14[1], 0, 0x40uLL);
  memset(v13, 0, 32);
  v15 = 0LL;
  QimCaptureSecurityInfoFromAleEndpoint(a1, &v12, &v16, &v15);
  QimInitializePolicyMatchingRequest((__int64)v14, a3, v15);
  HIWORD(v14[2]) = a6;
  LOWORD(v14[3]) = a7;
  v14[6] = v16;
  LOWORD(v14[0]) = 127;
  v14[7] = v12;
  WORD2(v14[2]) = a2;
  v14[4] = a3;
  v14[5] = a4;
  HIDWORD(v14[3]) = 17;
  EQoSPolicyFindExactMatch((__int64)v14, (__int64)v13);
  if ( !v13[1] )
    return 0LL;
  EQoSDereferenceQoSProfile(v13[1]);
  return v13[2];
}
