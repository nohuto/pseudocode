/*
 * XREFs of NtfsRepairPrepareEventLogData @ 0x1C01C08F8
 * Callers:
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(_DWORD *a1, unsigned int a2, wchar_t *a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)(a5 + 28) = NtfsRepairStatistics;
  *(_OWORD *)(a5 + 44) = xmmword_1C0073510;
  *(_OWORD *)(a5 + 60) = xmmword_1C0073520;
  *(_OWORD *)(a5 + 76) = xmmword_1C0073530;
  *(_OWORD *)(a5 + 92) = xmmword_1C0073540;
  *(_OWORD *)(a5 + 108) = xmmword_1C0073550;
  *(_OWORD *)(a5 + 124) = xmmword_1C0073560;
  *(_QWORD *)(a5 + 140) = qword_1C0073570;
  result = (unsigned int)dword_1C0073578;
  *(_DWORD *)(a5 + 148) = dword_1C0073578;
  if ( a3 )
    return NtfsRepairLogExpandMsgs(a1, a2, a3, a4);
  *a4 = 0;
  return result;
}
