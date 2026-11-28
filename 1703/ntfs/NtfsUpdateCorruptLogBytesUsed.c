/*
 * XREFs of NtfsUpdateCorruptLogBytesUsed @ 0x1C01214BC
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C0120C5C (NtfsStartCorruptLog.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A004C (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsUpdateCorruptLogBytesUsed(__int64 a1, int a2)
{
  __int64 v2; // r10
  __int64 v3; // r9
  __int64 v4; // r11
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r10
  unsigned __int64 result; // rax

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v2 = *(_QWORD *)(a1 + 176);
    v3 = 7208LL;
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 168);
    v3 = 7136LL;
  }
  v4 = *(_QWORD *)(v3 + a1 + 56);
  v5 = v4 & 0xFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)(v3 + a1 + 40) & 0xFFFFFFFFFFFFLL) != 0 )
    v4 = *(_QWORD *)(v3 + a1 + 40);
  v6 = v4 & 0xFFFFFFFFFFFFLL;
  if ( v6 > v5 )
    v7 = v5
       + *(_QWORD *)(v2 + 32)
       - *(_DWORD *)(v3 + a1) * (((unsigned int)(*(_DWORD *)(v3 + a1 + 4) + 1) >> 1) + 1)
       - (unsigned int)(*(_DWORD *)(v3 + a1) * (*(_DWORD *)(v3 + a1 + 4) >> 1))
       - v6;
  else
    v7 = v5 - v6;
  result = *(unsigned int *)(v3 + a1 + 20);
  if ( result < v7 )
  {
    result = *(unsigned int *)(v3 + a1 + 32);
    *(_DWORD *)(v3 + a1 + 24) = result;
    *(_DWORD *)(v3 + a1 + 20) = v7;
  }
  return result;
}
