/*
 * XREFs of Template_t @ 0x18046E8F0
 * Callers:
 *     ?OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z @ 0x1804682A0 (-OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_t(__int64 a1, __int64 a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 4;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &Picker_AppInstanceView_Closing_Info,
           1u,
           (PEVENT_DATA_DESCRIPTOR)&v4);
}
