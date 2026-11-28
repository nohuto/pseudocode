/*
 * XREFs of ?IsAutoBrightnessAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805346F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Environment::IsAutoBrightnessAvailable(SystemSettings::Environment *this, bool *a2)
{
  HSTRING v3; // rbx
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  v7[1] = -2LL;
  *(_BYTE *)this = 0;
  v7[0] = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Devices.Sensors.LightSensor", 0x23u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = string;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
  if ( (int)RoGetActivationFactory(v3, &GUID_45db8c84_c3a8_471e_9a53_6457fad87c0e, v7) >= 0 )
  {
    v6 = 0LL;
    v4 = v7[0];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v6) >= 0 && v6 )
      *(_BYTE *)this = 1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
  return 0LL;
}
