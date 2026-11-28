/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams @ 0x1C004A6E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1C004A720 (TcpReceive.c)
 */

__int64 __fastcall TcpNlClientReceivePreValidatedDatagrams(_QWORD *a1)
{
  int *v1; // rax
  int LockArray_high; // r8d

  v1 = (int *)a1[1];
  if ( v1 )
    LockArray_high = *v1;
  else
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  return TcpReceive(*a1, a1[2], LockArray_high, 0, (__int64)(a1 + 1));
}
