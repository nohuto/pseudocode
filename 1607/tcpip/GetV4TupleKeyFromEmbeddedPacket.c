/*
 * XREFs of GetV4TupleKeyFromEmbeddedPacket @ 0x1C01394D4
 * Callers:
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C013BEF4 (WfpCheckForTupleStateOnIcmpError.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall GetV4TupleKeyFromEmbeddedPacket(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  bool v6; // zf
  __int64 result; // rax

  *a3 = 4;
  *(_DWORD *)(a3 + 1) = *(_DWORD *)(a1 + 16);
  memmove(a3 + 9, (const void *)(a1 + 12), *a3);
  v6 = *(_BYTE *)(a1 + 9) == 6;
  a3[17] = a2[1];
  result = *a2;
  a3[18] = result;
  if ( v6 )
    *((_BYTE *)a3 + 38) = 6;
  else
    *((_BYTE *)a3 + 38) = 17;
  return result;
}
