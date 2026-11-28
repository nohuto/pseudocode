/*
 * XREFs of IppStrongCopyPacket @ 0x1C01664D4
 * Callers:
 *     IpGetSessionInformationCopy @ 0x1C015A7D0 (IpGetSessionInformationCopy.c)
 * Callees:
 *     IppCopyPacket @ 0x1C001B5EC (IppCopyPacket.c)
 *     IppCleanupSendState @ 0x1C001DA64 (IppCleanupSendState.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C0092094 (IppCopyNetBufferListInfo.c)
 *     IppCopySendState @ 0x1C015AEC0 (IppCopySendState.c)
 */

_QWORD *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  _QWORD *result; // rax
  __int64 v5; // rax
  _QWORD *v6; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
    return 0LL;
  v5 = IppCopyPacket(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL), (__int128 **)a1);
  v6 = (_QWORD *)v5;
  if ( !v5 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  if ( (int)IppCopySendState(a1, v5) < 0 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    IppCleanupSendState(v6);
    IppFreePacket((__int64)v6);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v6;
  v6[1] = v3;
  return result;
}
