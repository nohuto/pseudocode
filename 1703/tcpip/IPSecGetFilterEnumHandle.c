/*
 * XREFs of IPSecGetFilterEnumHandle @ 0x1C017CEE8
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C017D2E4 (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C0216714 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecBuildWfpLookup @ 0x1C017CC10 (IPSecBuildWfpLookup.c)
 */

__int64 __fastcall IPSecGetFilterEnumHandle(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // r9d
  unsigned __int16 v8; // bx
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v14; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v15; // [rsp+4Ch] [rbp-BCh]
  __int128 v16; // [rsp+54h] [rbp-B4h]
  int v17; // [rsp+64h] [rbp-A4h]
  _BYTE v18[176]; // [rsp+68h] [rbp-A0h] BYREF

  v15 = 0LL;
  v16 = 0uLL;
  v7 = a4[1];
  v8 = 16;
  v9 = 0LL;
  v17 = 0;
  if ( a1 )
    v8 = 18;
  WORD2(v14) = 0;
  IPSecBuildWfpLookup(v8, a2, *a4, v7, *(_QWORD *)a3, *(unsigned int **)(a3 + 16), (__int64)v18);
  HIDWORD(v16) = -1;
  *(_QWORD *)((char *)&v16 + 4) = v18;
  v15 = 0x200000000LL;
  WORD2(v14) = v8;
  LODWORD(v16) = 7;
  v10 = KfdEnumLayer(v8, (char *)&v14 + 4, a6, a5);
  if ( v10 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v11, (int)"KfdEnumLayer", v10);
    v9 = v12;
    if ( v12 )
      WfpReportErrorIPSec(v12, "IPSecGetFilterEnumHandle");
  }
  return v9;
}
