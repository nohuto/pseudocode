/*
 * XREFs of _TlgCreateWsz @ 0x1C001DF48
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C0054CBC (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryHardLink @ 0x1C00E69A8 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C0116270 (NtfsTelemetryCompression.c)
 *     EfspFileRequiresEncryption @ 0x1C021F224 (EfspFileRequiresEncryption.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C0227F58 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C022801C (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02280B0 (EEL_PolicyUpdate_WriteEvent.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  LPCWSTR v2; // r8
  __int64 v3; // rax

  v2 = &word_1C005C864;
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
