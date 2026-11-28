/*
 * XREFs of _TlgCreateWsz @ 0x1C0027238
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C00510B0 (EfspCanOffloadCrypto.c)
 *     EfspFileRequiresEncryption @ 0x1C00DB0A4 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryHardLink @ 0x1C0104ADC (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C01081A4 (NtfsTelemetryCompression.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C020C5B4 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C020C674 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C020C704 (EEL_PolicyUpdate_WriteEvent.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  LPCWSTR v2; // r8
  __int64 v3; // rax

  v2 = (LPCWSTR)qword_1C00285A0;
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
