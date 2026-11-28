/*
 * XREFs of InternetTime_IsTimeSyncScheduled @ 0x1802226DC
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F6210 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

_BOOL8 InternetTime_IsTimeSyncScheduled()
{
  BOOL v0; // esi
  __int64 v1; // rax
  int (__fastcall *v2)(LPVOID, __int128 *, __int128 *, _BYTE *, __int128 *); // rdi
  LPVOID v3; // rdi
  __int64 v4; // rdi
  _BYTE v6[18]; // [rsp+30h] [rbp-49h] BYREF
  int v7; // [rsp+42h] [rbp-37h]
  __int16 v8; // [rsp+46h] [rbp-33h]
  __int128 v9; // [rsp+50h] [rbp-29h] BYREF
  __int64 v10; // [rsp+60h] [rbp-19h]
  __int128 v11; // [rsp+70h] [rbp-9h] BYREF
  __int64 v12; // [rsp+80h] [rbp+7h]
  __int128 v13; // [rsp+90h] [rbp+17h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+27h]
  int v15; // [rsp+E0h] [rbp+67h] BYREF
  LPVOID ppv; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+7Fh] BYREF

  v0 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv) >= 0 )
  {
    v7 = 0;
    v8 = 0;
    v1 = *(_QWORD *)ppv;
    memset(v6, 0, sizeof(v6));
    v2 = *(int (__fastcall **)(LPVOID, __int128 *, __int128 *, _BYTE *, __int128 *))(v1 + 80);
    v10 = (unsigned __int128)0LL >> 112;
    v9 = *(_OWORD *)v6;
    v11 = *(_OWORD *)v6;
    v12 = v10;
    v13 = *(_OWORD *)v6;
    v14 = v10;
    if ( v2(ppv, &v13, &v11, v6, &v9) >= 0 )
    {
      v3 = ppv;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v3 + 56LL))(
             v3,
             L"\\Microsoft\\Windows\\Time Synchronization",
             &v18) >= 0 )
      {
        v4 = v18;
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v4 + 104LL))(
               v4,
               L"SynchronizeTime",
               &v17) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v15) >= 0 )
        {
          v0 = v15 != 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v0;
}
