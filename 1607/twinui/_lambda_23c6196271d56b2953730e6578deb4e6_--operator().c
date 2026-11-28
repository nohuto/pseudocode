/*
 * XREFs of _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x1800C52F8
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_23c6196271d56b2953730e6578deb4e6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C53F0 (-Run@-$CTaskWrapper@AEAV_lambda_23c6196271d56b2953730e6578deb4e6_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     PfRpcSendCommand @ 0x1800C30A0 (PfRpcSendCommand.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1800F2A6C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_23c6196271d56b2953730e6578deb4e6_::operator()(LPCWSTR **a1)
{
  LPCWSTR *v2; // rcx
  HRESULT (__fastcall *v3)(LPCWSTR *, LPWSTR *); // rax
  HRESULT ApplicationId; // eax
  int v6; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v7; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v8; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  _QWORD v10[3]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[264]; // [rsp+58h] [rbp-A8h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10[0] = 0x680000500000001LL;
  v10[1] = 0LL;
  v10[2] = 0LL;
  v6 = 288;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  v2 = *a1;
  v8 = -1LL;
  v9 = -1LL;
  v3 = (HRESULT (__fastcall *)(LPCWSTR *, LPWSTR *))*((_QWORD *)*v2 + 4);
  if ( v3 == CImmersiveApp::GetApplicationId )
    ApplicationId = CImmersiveApp::GetApplicationId(v2, (LPWSTR *)&v7);
  else
    ApplicationId = v3(v2, (LPWSTR *)&v7);
  if ( ApplicationId >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&v7, v11, 130LL);
    PfRpcSendCommand((__int64)v10, (__int64)&v6);
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
}
