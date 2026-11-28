/*
 * XREFs of IppReceiveEsp @ 0x1C01649D8
 * Callers:
 *     IppReceiveEspList @ 0x1C0164AD0 (IppReceiveEspList.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C002A78C (IppSendErrorListForDiscardReason.c)
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 *     IppReceiveEspNbl @ 0x1C0164B34 (IppReceiveEspNbl.c)
 */

__int64 __fastcall IppReceiveEsp(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 120LL);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) < 8u )
  {
    if ( !(unsigned int)IppDiscardReceivedPackets(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 120LL), 5, a1, 0LL) )
      IppSendErrorListForDiscardReason(0, (int *)v3, (_QWORD *)a1, 5, 0);
    result = *(_QWORD *)(a1 + 8);
    if ( result )
      *(_DWORD *)(result + 140) = -1073741285;
    goto LABEL_8;
  }
  IppReceiveEspNbl(
    v2,
    *(unsigned __int16 *)(v3 + 28),
    *(_DWORD *)(v3 + 24),
    *(_QWORD *)(a1 + 256),
    *(_QWORD *)(a1 + 240),
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 16LL,
    a1 + 48,
    a1 + 282,
    a1 + 44);
  result = *(unsigned int *)(v2 + 140);
  if ( (_DWORD)result && (_DWORD)result != 261 )
LABEL_8:
    *(_DWORD *)(a1 + 44) = 59;
  return result;
}
