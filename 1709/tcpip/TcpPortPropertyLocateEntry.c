/*
 * XREFs of TcpPortPropertyLocateEntry @ 0x1C011F170
 * Callers:
 *     TcpPortPropertyDeleteAllParameters @ 0x1C011EFAC (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertyGetAllParameters @ 0x1C011F0F8 (TcpPortPropertyGetAllParameters.c)
 *     TcpPortPropertySetAllParameters @ 0x1C011F2E4 (TcpPortPropertySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPropertyLocateEntry(_WORD *a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v5; // r10
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // dx

  v2 = qword_1C01F7DC0;
  v3 = 0LL;
  v5 = 0LL;
  while ( (__int64 *)v2 != &qword_1C01F7DC0 )
  {
    v5 = v2;
    if ( a2 )
    {
      if ( *(_DWORD *)(v2 + 16) == *(_DWORD *)a1 )
        break;
    }
    else
    {
      v7 = __ROR2__(*(_WORD *)(v2 + 16), 8);
      v8 = __ROR2__(*a1, 8);
      if ( v7 <= v8 && v8 < (unsigned __int16)(v7 + *(_WORD *)(v2 + 18)) )
        break;
    }
    v2 = *(_QWORD *)v2;
  }
  if ( (__int64 *)v2 != &qword_1C01F7DC0 )
    return v5;
  return v3;
}
