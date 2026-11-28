/*
 * XREFs of PcwpSendIoctl @ 0x18006A868
 * Callers:
 *     PcwSetQueryItemUserData @ 0x180008A40 (PcwSetQueryItemUserData.c)
 *     PcwEnumerateInstances @ 0x180009030 (PcwEnumerateInstances.c)
 *     PcwCreateQuery @ 0x18006A0A0 (PcwCreateQuery.c)
 *     PcwAddQueryItem @ 0x18006A0F0 (PcwAddQueryItem.c)
 *     PcwCollectData @ 0x18006A830 (PcwCollectData.c)
 *     PcwRegisterCounterSet @ 0x180075EA0 (PcwRegisterCounterSet.c)
 *     PcwDisconnectCounterSet @ 0x180075FC0 (PcwDisconnectCounterSet.c)
 *     PcwCompleteNotification @ 0x180076DB0 (PcwCompleteNotification.c)
 *     PcwReadNotificationData @ 0x1800773B0 (PcwReadNotificationData.c)
 *     PcwSendNotification @ 0x1800778C0 (PcwSendNotification.c)
 *     PcwSendStatelessNotification @ 0x1800779E0 (PcwSendStatelessNotification.c)
 *     PcwCreateNotifier @ 0x180077D00 (PcwCreateNotifier.c)
 *     PcwClearCounterSetSecurity @ 0x1800BEA00 (PcwClearCounterSetSecurity.c)
 *     PcwIsNotifierAlive @ 0x1800BEA60 (PcwIsNotifierAlive.c)
 *     PcwQueryCounterSetSecurity @ 0x1800BEAB0 (PcwQueryCounterSetSecurity.c)
 *     PcwRemoveQueryItem @ 0x1800BEB10 (PcwRemoveQueryItem.c)
 *     PcwSetCounterSetSecurity @ 0x1800BEB60 (PcwSetCounterSetSecurity.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PcwpSendIoctl(
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a6)
{
  NTSTATUS result; // eax
  HANDLE FileHandle; // [rsp+58h] [rbp-19h] BYREF
  int v12; // [rsp+60h] [rbp-11h] BYREF
  const wchar_t *v13; // [rsp+68h] [rbp-9h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+Fh] BYREF

  v13 = L"\\Device\\PcwDrv";
  v12 = 1966108;
  if ( PcwDevice )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v12;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( result >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PcwDevice, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
LABEL_2:
    result = NtDeviceIoControlFile(
               PcwDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               IoControlCode,
               InputBuffer,
               InputBufferLength,
               OutputBuffer,
               OutputBufferLength);
    *a6 = IoStatusBlock.Information;
  }
  return result;
}
