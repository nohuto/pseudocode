/*
 * XREFs of CreateEventA @ 0x180049BC0
 * Callers:
 *     BasepDisableLocalFileBuffering @ 0x18004476C (BasepDisableLocalFileBuffering.c)
 *     BasepProcessNameGrafting @ 0x180047E18 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 *     BasepRemotePrefetchSource @ 0x1800770AC (BasepRemotePrefetchSource.c)
 *     BasepCheckCopyChunkFile @ 0x18009CDC8 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009D528 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18009D838 (BasepCsvEnableDirectIO.c)
 *     BasepWriteRestartState @ 0x18009E260 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x1800C3170 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800C3320 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800C3460 (GetCommConfig.c)
 *     GetCommMask @ 0x1800C36A0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800C3780 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800C3860 (GetCommProperties.c)
 *     GetCommState @ 0x1800C3960 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800C3CE0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800C3E00 (PurgeComm.c)
 *     SetCommConfig @ 0x1800C3EE0 (SetCommConfig.c)
 *     SetCommMask @ 0x1800C3FD0 (SetCommMask.c)
 *     SetCommState @ 0x1800C40C0 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800C44D0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800C45F0 (SetupComm.c)
 *     TransmitCommChar @ 0x1800C4710 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800C47E0 (WaitCommEvent.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x18001CB20 (BaseFormatObjectAttributes.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  void *v4; // rbx
  int v7; // edi
  const WCHAR *Buffer; // rdx
  _OBJECT_ATTRIBUTES *v9; // r8
  int v10; // eax
  ULONG v11; // ecx
  HANDLE v12; // rdi
  NTSTATUS v14; // ecx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // rax
  HANDLE EventHandle; // [rsp+38h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1h] BYREF
  int v20; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+68h] [rbp+17h]
  __int64 v22; // [rsp+70h] [rbp+1Fh]
  int v23; // [rsp+78h] [rbp+27h]
  LPVOID v24; // [rsp+80h] [rbp+2Fh]
  __int64 v25; // [rsp+88h] [rbp+37h]
  _OBJECT_ATTRIBUTES *v26; // [rsp+D0h] [rbp+7Fh] BYREF

  v4 = 0LL;
  v7 = bManualReset;
  if ( bInitialState )
    v7 |= 2u;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpName) )
      return v4;
    Buffer = UnicodeString.Buffer;
  }
  else
  {
    Buffer = 0LL;
    UnicodeString.Buffer = 0LL;
  }
  if ( (v7 & 0xFFFFFFFC) != 0 )
  {
    v14 = -1073741583;
LABEL_28:
    BaseSetLastNTError(v14);
    v12 = 0LL;
    goto LABEL_15;
  }
  if ( Buffer )
  {
    RtlInitUnicodeString(&DestinationString, Buffer);
    v10 = BaseFormatObjectAttributes((__int64)&v20, (__int64)lpEventAttributes, (__int64)&DestinationString, &v26);
    v9 = v26;
  }
  else
  {
    if ( lpEventAttributes )
    {
      bInheritHandle = lpEventAttributes->bInheritHandle;
      v20 = 48;
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v21 = 0LL;
      v23 = bInheritHandle ? 2 : 0;
      v22 = 0LL;
      v24 = lpSecurityDescriptor;
      v25 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v20);
      v9 = (_OBJECT_ATTRIBUTES *)&v20;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = 0;
  }
  if ( v10 < 0
    || (v10 = NtCreateEvent(&EventHandle, 0x1F0003u, v9, (EVENT_TYPE)((v7 & 1) == 0), (v7 & 2) != 0), v10 < 0) )
  {
    v14 = v10;
    goto LABEL_28;
  }
  if ( v10 == 0x40000000 )
    v11 = 183;
  else
    v11 = 0;
  RtlSetLastWin32Error(v11);
  v12 = EventHandle;
LABEL_15:
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return v12;
}
