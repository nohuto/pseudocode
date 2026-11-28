/*
 * XREFs of IpNlpJoinPath @ 0x1C007FFB0
 * Callers:
 *     <none>
 * Callees:
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 */

__int64 __fastcall IpNlpJoinPath(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r9

  v2 = a1[5];
  v3 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(v2 + 4) << 6);
  *(_QWORD *)(a2 + 144) = *(_QWORD *)(v2 + 136);
  if ( (*(_BYTE *)(a1[5] + 8LL) & 0x10) != 0 )
    *(_QWORD *)(a2 + 128) = *(_QWORD *)(v3 + 560);
  return IppJoinPath(*a1, a2);
}
