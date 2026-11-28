/*
 * XREFs of IppTruncateTrailer @ 0x1C01527D8
 * Callers:
 *     IppInsertExtensionHeaders @ 0x1C0151538 (IppInsertExtensionHeaders.c)
 * Callees:
 *     IpSecGetPacketInformation @ 0x1C01F1140 (IpSecGetPacketInformation.c)
 */

__int64 __fastcall IppTruncateTrailer(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  BOOL v6; // ebx
  __int64 result; // rax

  v4 = 0;
  v6 = *(_QWORD *)(a1 + 160) != 0LL;
  IpSecGetPacketInformation(a1, (unsigned int)(*(_DWORD *)(a2 + 24) - *(_DWORD *)(a3 + 16)), a3 + 28);
  if ( !v6 )
    v4 = *(_DWORD *)(a3 + 8) + 2 + *(unsigned __int8 *)(a3 + 28);
  result = *(unsigned int *)(a3 + 16);
  if ( (unsigned int)result > v4 )
  {
    result = (unsigned int)result - v4;
    *(_DWORD *)(a2 + 24) -= result;
    *(_DWORD *)(a2 + 88) += result;
  }
  return result;
}
