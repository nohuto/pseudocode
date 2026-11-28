/*
 * XREFs of ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x18027D474
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18027CB7C (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18027D378 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::s_ShowOpenWith(
        const WCHAR *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  int ProgIdFromRegistration; // ebx
  unsigned __int16 *v10[7]; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ProgIdFromRegistration = CoCreateInstance(
                             &CLSID_ImmersiveOpenWithUI,
                             0LL,
                             1u,
                             &GUID_ce149b23_5941_4079_9223_52c0a991ec48,
                             &ppv);
  if ( ProgIdFromRegistration >= 0 )
  {
    memset(v10, 0, 24);
    ProgIdFromRegistration = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                               v10,
                               L"%s:",
                               a1);
    if ( ProgIdFromRegistration >= 0 )
      ProgIdFromRegistration = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                                 ppv,
                                 a2,
                                 v10[0],
                                 a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    if ( ProgIdFromRegistration >= 0 )
      ProgIdFromRegistration = CActionExecutionBroker::s_GetProgIdFromRegistration(a1, a4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProgIdFromRegistration;
}
