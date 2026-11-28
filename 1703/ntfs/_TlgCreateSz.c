/*
 * XREFs of _TlgCreateSz @ 0x1C0023070
 * Callers:
 *     NtfsTelemetryUsnDelete @ 0x1C011D1A4 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01E2D54 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01E31C8 (NtfsTelemetryUsnEnableRanges.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = byte_1C0057A08;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  *((_DWORD *)pDesc + 3) = 0;
  *((_DWORD *)pDesc + 2) = v2 + 1;
  *(_QWORD *)pDesc = v3;
}
