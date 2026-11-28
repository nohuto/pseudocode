/*
 * XREFs of IPSecGetFilterEnumHandle @ 0x1C0177210
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C017760C (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C0202994 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecBuildWfpLookup @ 0x1C0176F48 (IPSecBuildWfpLookup.c)
 */

__int64 __fastcall IPSecGetFilterEnumHandle(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int16 v7; // di
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v13; // [rsp+4Ch] [rbp-BCh]
  __int128 v14; // [rsp+54h] [rbp-B4h]
  int v15; // [rsp+64h] [rbp-A4h]
  _BYTE v16[176]; // [rsp+68h] [rbp-A0h] BYREF

  WORD2(v12) = 0;
  v13 = 0LL;
  v6 = 0LL;
  v14 = 0uLL;
  v7 = 16;
  v15 = 0;
  if ( a1 )
    v7 = 18;
  IPSecBuildWfpLookup(v7, a2, *a4, a4[1], *(_QWORD *)a3, *(unsigned int **)(a3 + 16), (__int64)v16);
  HIDWORD(v14) = -1;
  *(_QWORD *)((char *)&v14 + 4) = v16;
  v13 = 0x200000000LL;
  WORD2(v12) = v7;
  LODWORD(v14) = 7;
  v8 = KfdEnumLayer(v7, (char *)&v12 + 4, a6, a5);
  if ( v8 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v9, (int)"KfdEnumLayer", v8);
    v6 = v10;
    if ( v10 )
      WfpReportErrorIPSec(v10, (int)"IPSecGetFilterEnumHandle");
  }
  return v6;
}
