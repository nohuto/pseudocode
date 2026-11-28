/*
 * XREFs of _TlgCreateWsz @ 0x1C0019FE8
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C00516C8 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryCompression @ 0x1C0106C18 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryHardLink @ 0x1C0108128 (NtfsTelemetryHardLink.c)
 *     EfspFileRequiresEncryption @ 0x1C0210394 (EfspFileRequiresEncryption.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C021808C (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C0218150 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02181E4 (EEL_PolicyUpdate_WriteEvent.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  LPCWSTR v2; // r8
  __int64 v3; // rax

  v2 = (LPCWSTR)&unk_1C00579C4;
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
