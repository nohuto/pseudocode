/*
 * XREFs of IppStrongCopyPacket @ 0x1C016B504
 * Callers:
 *     IpGetSessionInformationCopy @ 0x1C015E188 (IpGetSessionInformationCopy.c)
 * Callees:
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IppCopyPacket @ 0x1C0076200 (IppCopyPacket.c)
 *     IppCleanupSendState @ 0x1C0079494 (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A8EC0 (IppCopyNetBufferListInfo.c)
 *     IppCopySendState @ 0x1C015E8A0 (IppCopySendState.c)
 */

__int128 *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int128 *result; // rax
  __int128 *v5; // rax
  __int64 v6; // r8
  __int128 *v7; // rbx
  __int64 v8; // r8

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
    return 0LL;
  v5 = IppCopyPacket(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL), a1);
  v7 = v5;
  if ( !v5 )
  {
    NetioDereferenceNetBufferList(v3, 0LL, v6);
    return 0LL;
  }
  if ( (int)IppCopySendState(a1, (__int64)v5) < 0 )
  {
    NetioDereferenceNetBufferList(v3, 0LL, v8);
    IppCleanupSendState(v7);
    IppFreePacket((__int64)v7);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v7;
  *((_QWORD *)v7 + 1) = v3;
  return result;
}
