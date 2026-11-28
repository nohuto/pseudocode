/*
 * XREFs of TcpUnsegmentTcbSend @ 0x1C0121D60
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C00528B0 (TcpSegmentTcbSend.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C00923D0 (NetioRestoreNetBuffer.c)
 */

_QWORD *__fastcall TcpUnsegmentTcbSend(__int64 a1)
{
  struct _MDL **v2; // rdx
  struct _MDL *v3; // rcx
  _QWORD *result; // rax

  NetioRestoreNetBuffer((PNET_BUFFER)a1);
  while ( 1 )
  {
    result = *(_QWORD **)(a1 + 32);
    if ( !*result )
      break;
    v2 = *(struct _MDL ***)(a1 + 32);
    v3 = *v2;
    *v2 = (*v2)->Next;
    if ( v3->Next || (*(_DWORD *)(a1 + 92) & 4) == 0 )
      IoFreeMdl(v3);
    else
      NetioFreeMdl(v3);
  }
  return result;
}
