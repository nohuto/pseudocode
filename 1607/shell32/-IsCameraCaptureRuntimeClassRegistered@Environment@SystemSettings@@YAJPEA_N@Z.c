/*
 * XREFs of ?IsCameraCaptureRuntimeClassRegistered@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::IsCameraCaptureRuntimeClassRegistered(
        SystemSettings::Environment *this,
        bool *a2)
{
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+28h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  *(_BYTE *)this = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  if ( WindowsCreateStringReference(L"Windows.Media.Capture.CameraCaptureUI", 0x25u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  if ( (int)RoGetActivatableClassRegistration(string, &v4) >= 0 )
    *(_BYTE *)this = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return 0LL;
}
