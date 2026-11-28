/*
 * XREFs of TcpMppIsCandidate @ 0x1C0066094
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C0066220 (TcpCreateListenerInspectComplete.c)
 * Callees:
 *     TcpPortPropertyGetAllParameters @ 0x1C0065FFC (TcpPortPropertyGetAllParameters.c)
 */

bool __fastcall TcpMppIsCandidate(__int64 a1, __int16 a2, char a3)
{
  char v3; // bl
  __int16 v5; // [rsp+40h] [rbp+18h] BYREF
  __int16 v6; // [rsp+42h] [rbp+1Ah]
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = 1;
  if ( a3 )
    return 0;
  if ( a1 && dword_1C01BDDD4 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 48LL) == 1 )
    {
      v3 = 1;
      goto LABEL_3;
    }
    return 0;
  }
LABEL_3:
  v5 = a2;
  v6 = 1;
  if ( (int)TcpPortPropertyGetAllParameters((__int64)&v5, &v7, 0) >= 0 )
    return v7 != 0;
  return v3;
}
