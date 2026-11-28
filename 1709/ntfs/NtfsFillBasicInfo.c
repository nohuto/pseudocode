/*
 * XREFs of NtfsFillBasicInfo @ 0x1C000B190
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C00A1F84 (NtfsAddFileEntryToBuffer.c)
 *     NtfsQueryBasicInfo @ 0x1C00D108C (NtfsQueryBasicInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C013CE00 (NtfsFastQueryBasicInfo.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsGetFileAttributesForScb @ 0x1C00D11CC (NtfsGetFileAttributesForScb.c)
 */

__int64 __fastcall NtfsFillBasicInfo(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  memset(a1, 0, 0x28uLL);
  a1[1] = *(_QWORD *)(a2 + 176);
  *a1 = *a4;
  a1[2] = a4[1];
  a1[3] = a4[2];
  result = NtfsGetFileAttributesForScb(a3, a4);
  *((_DWORD *)a1 + 8) = result;
  return result;
}
