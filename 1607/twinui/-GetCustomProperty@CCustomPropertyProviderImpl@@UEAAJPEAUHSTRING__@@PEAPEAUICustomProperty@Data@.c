/*
 * XREFs of ?GetCustomProperty@CCustomPropertyProviderImpl@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180337FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCustomPropertyProviderImpl::GetCustomProperty(
        CCustomPropertyProviderImpl *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  __int64 *v3; // rdi
  __int64 v7; // rbx
  int ActivationFactory; // ebx
  CTaskWindow *v10; // [rsp+40h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-50h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h]

  LODWORD(v10) = 0;
  v3 = (__int64 *)((char *)this + 16);
  *a3 = 0LL;
  if ( *((_QWORD *)this + 2)
    || (v12 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.Storage.ObservableObjectFactory",
          0x31u,
          0x30u),
        v7 = v12,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3),
        ActivationFactory = RoGetActivationFactory(v7, &GUID_04e0bb3c_fe36_4845_8893_6e5a19710950, v3),
        ActivationFactory >= 0) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
    ActivationFactory = (*(__int64 (__fastcall **)(char *, HSTRING, CTaskWindow **))(*((_QWORD *)this + 1) + 48LL))(
                          (char *)this + 8,
                          a2,
                          &v10);
    if ( ActivationFactory >= 0 )
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, CTaskWindow *, char *, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)*v3 + 48LL))(
                            *v3,
                            a2,
                            v10,
                            (char *)this + 8,
                            0,
                            a3);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
  }
  return (unsigned int)ActivationFactory;
}
