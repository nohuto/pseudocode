/*
 * XREFs of TcpPortPropertyLocateEntry @ 0x1C00876D4
 * Callers:
 *     TcpPortPropertyGetAllParameters @ 0x1C008766C (TcpPortPropertyGetAllParameters.c)
 *     TcpPortPropertyDeleteAllParameters @ 0x1C011A03C (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertySetAllParameters @ 0x1C011A254 (TcpPortPropertySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPropertyLocateEntry(_WORD *a1, char a2)
{
  __int64 v2; // r8
  __int64 v5; // r9
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // dx

  v2 = qword_1C01D0A00;
  if ( (__int64 *)qword_1C01D0A00 == &qword_1C01D0A00 )
    return 0LL;
  do
  {
    v5 = v2;
    if ( a2 )
    {
      if ( *(_DWORD *)(v2 + 16) == *(_DWORD *)a1 )
        break;
      goto LABEL_9;
    }
    v7 = __ROR2__(*(_WORD *)(v2 + 16), 8);
    v8 = __ROR2__(*a1, 8);
    if ( v7 <= v8 && v8 < (unsigned __int16)(v7 + *(_WORD *)(v2 + 18)) )
      break;
LABEL_9:
    v2 = *(_QWORD *)v2;
  }
  while ( (__int64 *)v2 != &qword_1C01D0A00 );
  if ( (__int64 *)v2 == &qword_1C01D0A00 )
    return 0LL;
  return v5;
}
