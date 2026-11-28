/*
 * XREFs of TcpNlClientReceiveDatagrams @ 0x1C006BBE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpValidateReceive @ 0x1C006BC40 (TcpValidateReceive.c)
 */

__int64 __fastcall TcpNlClientReceiveDatagrams(__int64 *a1)
{
  _QWORD *v1; // rbp
  unsigned int v2; // edi
  __int64 v3; // rsi
  _QWORD *i; // rbx

  v1 = (_QWORD *)a1[1];
  v2 = 0;
  v3 = *a1;
  for ( i = v1; i; i = (_QWORD *)*i )
  {
    i[9] = TcpValidateReceive(v3, i);
    ++v2;
  }
  return TcpPreValidatedReceive(v3, v1, v2);
}
