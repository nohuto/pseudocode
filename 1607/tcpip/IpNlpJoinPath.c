/*
 * XREFs of IpNlpJoinPath @ 0x1C0039500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpNlpJoinPath(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // r9

  v3 = a1[5];
  v4 = *a1;
  v5 = *(unsigned __int16 *)(v3 + 4);
  *(_QWORD *)(a2 + 144) = *(_QWORD *)(v3 + 136);
  v6 = v5 << 6;
  if ( (*(_BYTE *)(a1[5] + 8LL) & 0x10) != 0 )
    *(_QWORD *)(a2 + 128) = *(_QWORD *)(v6 + v4 + 544);
  return IppJoinPath(*a1, a2, a3, v6);
}
