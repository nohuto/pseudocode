/*
 * XREFs of USBPORT_SurpriseRemoveDpc @ 0x1C0033140
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C001E2C0 (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BF64 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C7E4 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SurpriseRemoveDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        __int64 SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v6; // rbx
  const wchar_t *v7; // rdx
  __int64 v8; // rax
  __int64 TimeStampInMicroSeconds; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v10 = 0LL;
    v11 = 0LL;
  }
  v6 = DeferredContext[8];
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v6 + 1024));
  USBPORT_Core_UnlinkAndFreeIoRequest(SystemArgument1, SystemArgument1);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v10 = USBPort_GetTimeStampInMicroSeconds();
    v11 = v10 - TimeStampInMicroSeconds;
    v7 = L"SURPRISEREMOVEDPC";
    v8 = 0x7FFFLL;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v8;
    }
    while ( v8 );
    if ( v8 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        0x7FFF - v8,
        (unsigned int)L"SURPRISEREMOVEDPC",
        (unsigned __int16)(2 * (0x7FFF - v8)));
  }
}
