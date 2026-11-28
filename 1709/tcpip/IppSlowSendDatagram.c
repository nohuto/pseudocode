/*
 * XREFs of IppSlowSendDatagram @ 0x1C00B8B94
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C00539A0 (IpNlpFastSendDatagram.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0053DE0 (IpNlpFastContinueSendDatagram.c)
 * Callees:
 *     IpNlpSendDatagrams @ 0x1C0043ED0 (IpNlpSendDatagrams.c)
 */

__int64 __fastcall IppSlowSendDatagram(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int16 v4; // si
  __int64 result; // rax

  v2 = *(_QWORD **)a2;
  v4 = *(_WORD *)(a2 + 48);
  while ( v2 )
  {
    if ( v2[20] )
      *(_WORD *)(a2 + 48) = -1;
    else
      *(_WORD *)(a2 + 48) = v4;
    *(_QWORD *)a2 = v2;
    v2 = (_QWORD *)*v2;
    **(_QWORD **)a2 = 0LL;
    result = IpNlpSendDatagrams(a1, (_QWORD *)a2);
  }
  return result;
}
