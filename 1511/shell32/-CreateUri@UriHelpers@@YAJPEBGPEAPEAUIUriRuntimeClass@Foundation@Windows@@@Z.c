/*
 * XREFs of ?CreateUri@UriHelpers@@YAJPEBGPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18058E7B0
 * Callers:
 *     ?_FormatImagePathUri@SecondaryTileHelpers@@CAJPEBG0000PEAGH@Z @ 0x18058E108 (-_FormatImagePathUri@SecondaryTileHelpers@@CAJPEBG0000PEAGH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18028DCF4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall UriHelpers::CreateUri(
        UriHelpers *this,
        const unsigned __int16 *a2,
        struct Windows::Foundation::IUriRuntimeClass **a3)
{
  HSTRING v5; // rbx
  int ActivationFactory; // ebx
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v10; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v11; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)a2 = 0LL;
  v9 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &v11, &v10) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v5 = v10;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v9);
  if ( ActivationFactory >= 0 )
  {
    v7 = v9;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&v10,
      (const unsigned __int16 *)this);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, const unsigned __int16 *))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          v10,
                          a2);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return (unsigned int)ActivationFactory;
}
