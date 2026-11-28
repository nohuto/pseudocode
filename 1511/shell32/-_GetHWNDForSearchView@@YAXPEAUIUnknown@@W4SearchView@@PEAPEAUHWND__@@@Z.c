/*
 * XREFs of ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x1804958F0
 * Callers:
 *     ExecuteItemCommandAsync @ 0x180495DCC (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetHWNDForSearchView(IUnknown *a1, unsigned int a2, LARGE_INTEGER *a3)
{
  void *v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *punkPropertyValue; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]

  a3->QuadPart = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &ppvOut) >= 0 )
  {
    v6 = ppvOut;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 40LL))(
           v6,
           a2,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           &v9) >= 0 )
    {
      v7 = v9;
      punkPropertyValue = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punkPropertyValue);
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
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punkPropertyValue);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
}
