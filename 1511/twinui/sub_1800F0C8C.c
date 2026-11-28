/*
 * XREFs of sub_1800F0C8C @ 0x1800F0C8C
 * Callers:
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 * Callees:
 *     sub_1800ED7B0 @ 0x1800ED7B0 (sub_1800ED7B0.c)
 */

NTSTATUS __fastcall sub_1800F0C8C(PVOID CallbackContext)
{
  HANDLE EventW; // rax
  HANDLE v3; // rax
  HANDLE v4; // rax
  NTSTATUS result; // eax
  __int64 (__fastcall *Recipient)(); // [rsp+50h] [rbp-18h] BYREF
  PVOID v7; // [rsp+58h] [rbp-10h]
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF

  Recipient = 0LL;
  v7 = 0LL;
  sub_1800ED7B0(CallbackContext);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)CallbackContext + 35,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)CallbackContext + 37) = EventW;
    if ( EventW )
      RegisterWaitForSingleObject((PHANDLE)CallbackContext + 36, EventW, sub_180145F70, CallbackContext, 0xFFFFFFFF, 0);
  }
  v3 = CreateEventW(0LL, 0, 0, L"Local\\GameDVR_GameListRefresh");
  *((_QWORD *)CallbackContext + 45) = v3;
  if ( v3 )
    RegisterWaitForSingleObject((PHANDLE)CallbackContext + 46, v3, sub_18022C020, CallbackContext, 0xFFFFFFFF, 0);
  v4 = CreateEventW(0LL, 0, 0, L"Local\\GameDVR_GameBarInitComplete");
  *((_QWORD *)CallbackContext + 41) = v4;
  if ( v4 )
    RegisterWaitForSingleObject((PHANDLE)CallbackContext + 42, v4, sub_18022BF10, CallbackContext, 0xFFFFFFFF, 0);
  v7 = CallbackContext;
  Recipient = sub_1801457B0;
  PowerSettingRegisterNotification(&SettingGuid, 2u, &Recipient, (PHPOWERNOTIFY)CallbackContext + 50);
  result = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0x41C61629A3BC2035LL, sub_180145F20, CallbackContext, 0LL);
  if ( !result )
    return RtlSubscribeWnfStateChangeNotification(
             (PVOID *)CallbackContext + 52,
             (WNF_STATE_NAME)0x41C61629A3BC2035LL,
             ChangeStamp,
             sub_180145F20,
             CallbackContext,
             0LL,
             0,
             0);
  return result;
}
