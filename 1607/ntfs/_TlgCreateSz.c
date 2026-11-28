/*
 * XREFs of _TlgCreateSz @ 0x1C00453DC
 * Callers:
 *     NtfsTelemetryUsnDelete @ 0x1C01491F0 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01C6408 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01C6880 (NtfsTelemetryUsnEnableRanges.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = (LPCSTR)qword_1C0028620;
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
