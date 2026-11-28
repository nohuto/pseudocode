/*
 * XREFs of sub_1800D00F0 @ 0x1800D00F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CFC90 @ 0x1800CFC90 (sub_1800CFC90.c)
 *     sub_1800D08B0 @ 0x1800D08B0 (sub_1800D08B0.c)
 *     sub_1800D0978 @ 0x1800D0978 (sub_1800D0978.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     sub_1805CA994 @ 0x1805CA994 (sub_1805CA994.c)
 */

__int64 __fastcall sub_1800D00F0(HANDLE *a1)
{
  int v2; // edi
  int v3; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  HRESULT Instance; // [rsp+50h] [rbp+20h] BYREF
  DWORD dwRegister; // [rsp+58h] [rbp+28h] BYREF
  LPUNKNOWN pUnk; // [rsp+60h] [rbp+30h] BYREF

  dwRegister = 0;
  pUnk = 0LL;
  sub_1800CE624((__int64 *)&pUnk);
  Instance = CoCreateInstance(&stru_1805F3BE0, 0LL, 1u, &stru_1805F0D00, (LPVOID *)&pUnk);
  sub_180133AB4(&Instance, L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp", 46LL);
  v2 = Instance;
  if ( Instance >= 0 )
  {
    Instance = CoRegisterClassObject(&stru_1805F3BD0, pUnk, 4u, 1u, &dwRegister);
    sub_180133AB4(&Instance, L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp", 55LL);
    v2 = Instance;
  }
  SetEvent(a1[15]);
  if ( v2 >= 0 )
  {
    sub_1800CFC90();
    SetupNotificationControllerComServer();
    sub_1800D08B0(&qword_18075FBB0);
    v3 = sub_1800D0978(&qword_18075FBB0);
    if ( v3 < 0 )
      sub_1800E45D0(
        retaddr,
        12LL,
        "shell\\twinui\\notifications\\desktopfilter\\lib\\lifetimecontrol.cpp",
        (unsigned int)v3);
    WaitForSingleObject(a1[16], 0xFFFFFFFF);
    sub_1805CA994();
    ShutdownNotificationControllerComServer();
    CoRevokeClassObject(::dwRegister);
    ::dwRegister = 0;
    CoRevokeClassObject(dwRegister);
  }
  sub_1800CE624((__int64 *)&pUnk);
  return 0LL;
}
