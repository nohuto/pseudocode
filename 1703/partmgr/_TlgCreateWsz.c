/*
 * XREFs of _TlgCreateWsz @ 0x1C0005064
 * Callers:
 *     PmSendTelemetry @ 0x1C001A4C0 (PmSendTelemetry.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  LPCWSTR v2; // r8
  __int64 v3; // rax

  v2 = (LPCWSTR)&unk_1C000E2BC;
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
