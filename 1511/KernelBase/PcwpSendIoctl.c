/*
 * XREFs of PcwpSendIoctl @ 0x180065398
 * Callers:
 *     PcwSetQueryItemUserData @ 0x180006E70 (PcwSetQueryItemUserData.c)
 *     PcwEnumerateInstances @ 0x1800071D0 (PcwEnumerateInstances.c)
 *     PcwCreateQuery @ 0x1800647E0 (PcwCreateQuery.c)
 *     PcwAddQueryItem @ 0x180064830 (PcwAddQueryItem.c)
 *     PcwRegisterCounterSet @ 0x180064DF0 (PcwRegisterCounterSet.c)
 *     PcwCollectData @ 0x180065360 (PcwCollectData.c)
 *     PcwDisconnectCounterSet @ 0x180073CD0 (PcwDisconnectCounterSet.c)
 *     PcwCompleteNotification @ 0x180075790 (PcwCompleteNotification.c)
 *     PcwReadNotificationData @ 0x180075DE0 (PcwReadNotificationData.c)
 *     PcwSendNotification @ 0x180077260 (PcwSendNotification.c)
 *     PcwSendStatelessNotification @ 0x180077590 (PcwSendStatelessNotification.c)
 *     PcwCreateNotifier @ 0x180077A00 (PcwCreateNotifier.c)
 *     PcwClearCounterSetSecurity @ 0x1800BE4A0 (PcwClearCounterSetSecurity.c)
 *     PcwIsNotifierAlive @ 0x1800BE500 (PcwIsNotifierAlive.c)
 *     PcwQueryCounterSetSecurity @ 0x1800BE550 (PcwQueryCounterSetSecurity.c)
 *     PcwRemoveQueryItem @ 0x1800BE5B0 (PcwRemoveQueryItem.c)
 *     PcwSetCounterSetSecurity @ 0x1800BE600 (PcwSetCounterSetSecurity.c)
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
