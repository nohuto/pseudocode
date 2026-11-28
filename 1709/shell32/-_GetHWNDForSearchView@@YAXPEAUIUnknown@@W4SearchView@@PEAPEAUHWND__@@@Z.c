/*
 * XREFs of ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x180412AD4
 * Callers:
 *     ExecuteItemCommandAsync @ 0x180412EEC (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetHWNDForSearchView(IUnknown *a1, unsigned int a2, LARGE_INTEGER *a3)
{
  void *v6; // rbx
  __int64 v7; // rbx
  IUnknown *punkPropertyValue; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]

  a3->QuadPart = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &ppvOut) >= 0 )
  {
    v6 = ppvOut;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 40LL))(
           v6,
           a2,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           &v10) >= 0 )
    {
      v7 = v10;
      punkPropertyValue = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkPropertyValue);
      v13 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        (HSTRING_HEADER *)&ppropvar,
        L"XAMLHostHwnd",
        0xDu,
        0xCu);
      if ( (*(int (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)v7 + 48LL))(v7, v13, &punkPropertyValue) >= 0 )
      {
        ppropvar.vt = 0;
        if ( WinRTPropertyValueToPropVariant(punkPropertyValue, &ppropvar) >= 0 )
          *a3 = ppropvar.hVal;
        PropVariantClear(&ppropvar);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkPropertyValue);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
}
