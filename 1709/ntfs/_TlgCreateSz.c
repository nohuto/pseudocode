/*
 * XREFs of _TlgCreateSz @ 0x1C002A9D4
 * Callers:
 *     NtfsTelemetryUsnDelete @ 0x1C015B1AC (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01F478C (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01F4C00 (NtfsTelemetryUsnEnableRanges.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = byte_1C005C958;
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
