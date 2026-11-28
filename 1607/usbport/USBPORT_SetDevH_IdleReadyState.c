/*
 * XREFs of USBPORT_SetDevH_IdleReadyState @ 0x1C000ECFC
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C001B5E0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C001C310 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_SetDevH_IdleReadyState @ 0x1C00204E0 (USBPORTBUSIF_SetDevH_IdleReadyState.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_SetDevH_IdleReadyState(__int64 a1, ULONG_PTR a2, __int32 a3)
{
  unsigned __int32 v6; // edi
  const EVENT_DESCRIPTOR *v7; // rbx
  __int64 v9; // rax
  int v10; // [rsp+30h] [rbp-29h] BYREF
  BOOL v11; // [rsp+34h] [rbp-25h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-19h] BYREF
  ULONG_PTR v13; // [rsp+50h] [rbp-9h]
  int v14; // [rsp+58h] [rbp-1h]
  int v15; // [rsp+5Ch] [rbp+3h]
  BOOL *v16; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh]
  int v18; // [rsp+6Ch] [rbp+13h]
  int *v19; // [rsp+70h] [rbp+17h]
  int v20; // [rsp+78h] [rbp+1Fh]
  int v21; // [rsp+7Ch] [rbp+23h]

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_AssertSig(a2);
  v6 = _InterlockedExchange((volatile __int32 *)(a2 + 16), a3);
  v11 = v6 != 0;
  if ( a3 )
  {
    v10 = 1;
    v7 = &USBPORT_ETW_EVENT_DEVICE_IDLE_STATE_SET;
  }
  else
  {
    v10 = 0;
    v7 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DEVICE_IDLE_STATE_CLEAR;
  }
  if ( EtwEventEnabled(EtwRegHandle, v7) )
  {
    v9 = *(_QWORD *)(a1 + 64);
    UserData.Reserved = 0;
    v15 = 0;
    v18 = 0;
    v21 = 0;
    UserData.Ptr = v9 + 5984;
    v13 = a2 + 480;
    v16 = &v11;
    v19 = &v10;
    UserData.Size = 20;
    v14 = 48;
    v17 = 4;
    v20 = 4;
    EtwWrite(EtwRegHandle, v7, 0LL, 4u, &UserData);
  }
  return v6;
}
