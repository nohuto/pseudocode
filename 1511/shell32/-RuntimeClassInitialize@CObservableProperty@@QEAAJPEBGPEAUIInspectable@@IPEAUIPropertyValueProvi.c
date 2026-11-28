/*
 * XREFs of ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x1803D2418
 * Callers:
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x1803CB7EC (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIIn.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIQEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEBQEAVCObservableItem@@@Z @ 0x1803CB8DC (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspe.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIQEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEBQEAVCObservableItemCollection@@@Z @ 0x1803CB9D8 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@P_ea_1803CB9D8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1803CBDC0 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x1803D5D5C (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 */

__int64 __fastcall CObservableProperty::RuntimeClassInitialize(
        CObservableProperty *this,
        const unsigned __int16 *a2,
        struct IInspectable *a3,
        int a4,
        struct Windows::Internal::Storage::IPropertyValueProvider *a5)
{
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = a2;
  if ( *((struct IInspectable **)this + 6) != a3 )
  {
    *(_QWORD *)SecuritySet = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(SecuritySet);
    *(_QWORD *)SecuritySet = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a3;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  *((_DWORD *)this + 17) = a4;
  if ( *((struct Windows::Internal::Storage::IPropertyValueProvider **)this + 7) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct Windows::Internal::Storage::IPropertyValueProvider *))(*(_QWORD *)a5 + 8LL))(a5);
    *(_QWORD *)SecuritySet = *((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = a5;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  CObservableProperty::_SetIsStream(this);
  return Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (CObservableProperty *)((char *)this + 40),
           &v10);
}
