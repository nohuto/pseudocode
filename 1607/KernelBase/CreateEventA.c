/*
 * XREFs of CreateEventA @ 0x18004B690
 * Callers:
 *     BasepProcessNameGrafting @ 0x18004991C (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     BasepDisableLocalFileBuffering @ 0x1800774CC (BasepDisableLocalFileBuffering.c)
 *     BasepCheckCopyChunkFile @ 0x18009BB84 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009C648 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18009C958 (BasepCsvEnableDirectIO.c)
 *     BasepRemotePrefetchSource @ 0x18009D230 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x18009D51C (BasepWriteRestartState.c)
 *     ClearCommError @ 0x1800C45B0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800C4760 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800C48A0 (GetCommConfig.c)
 *     GetCommMask @ 0x1800C4AE0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800C4BC0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800C4CA0 (GetCommProperties.c)
 *     GetCommState @ 0x1800C4DA0 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800C5120 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800C5240 (PurgeComm.c)
 *     SetCommConfig @ 0x1800C5320 (SetCommConfig.c)
 *     SetCommMask @ 0x1800C5410 (SetCommMask.c)
 *     SetCommState @ 0x1800C5500 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800C5910 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800C5A30 (SetupComm.c)
 *     TransmitCommChar @ 0x1800C5B50 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800C5C20 (WaitCommEvent.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180029140 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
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
  NTSTATUS v10; // eax
  ULONG v11; // ecx
  HANDLE v12; // rdi
  NTSTATUS v14; // ecx
  bool bInheritHandle; // cf
  HANDLE EventHandle; // [rsp+38h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1h] BYREF
  int v19; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+68h] [rbp+17h]
  __int64 v21; // [rsp+70h] [rbp+1Fh]
  int v22; // [rsp+78h] [rbp+27h]
  LPVOID lpSecurityDescriptor; // [rsp+80h] [rbp+2Fh]
  __int64 v24; // [rsp+88h] [rbp+37h]
  _OBJECT_ATTRIBUTES *v25; // [rsp+D0h] [rbp+7Fh] BYREF

  v4 = 0LL;
  v7 = bManualReset;
  if ( bInitialState )
    v7 |= 2u;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpName) )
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
    v10 = BaseFormatObjectAttributes(
            (__int64)&v19,
            (__int64)lpEventAttributes,
            (__int64)&DestinationString,
            (__int64 *)&v25);
    v9 = v25;
  }
  else
  {
    if ( lpEventAttributes )
    {
      bInheritHandle = lpEventAttributes->bInheritHandle;
      v19 = 48;
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v20 = 0LL;
      v22 = bInheritHandle ? 2 : 0;
      v21 = 0LL;
      v24 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v19);
      v9 = (_OBJECT_ATTRIBUTES *)&v19;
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
