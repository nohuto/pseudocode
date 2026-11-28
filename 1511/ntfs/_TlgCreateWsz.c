/*
 * XREFs of _TlgCreateWsz @ 0x1C002136C
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C004DD78 (EfspCanOffloadCrypto.c)
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryHardLink @ 0x1C00F784C (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C00FA9BC (NtfsTelemetryCompression.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  LPCWSTR v2; // r8
  __int64 v3; // rax

  v2 = (LPCWSTR)qword_1C0029E50;
  LODWORD(v3) = 0;
  if ( pwsz )
  {
    v2 = pwsz;
    v3 = -1LL;
    do
      ++v3;
    while ( pwsz[v3] );
  }
  *(_QWORD *)pDesc = v2;
  *((_QWORD *)pDesc + 1) = (unsigned int)(2 * v3 + 2);
}
