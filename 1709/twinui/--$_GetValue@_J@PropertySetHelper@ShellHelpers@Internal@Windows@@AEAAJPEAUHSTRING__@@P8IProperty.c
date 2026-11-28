/*
 * XREFs of ??$_GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z @ 0x1802D3CBC
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802DFC00 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18001C7F4 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGI@AA @ 0x180108110 (--_9IPropertyValue@Foundation@Windows@@$BGI@AA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<__int64>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING__ *name,
        Windows::Foundation::IPropertyValue *value,
        ISwitchItem *a4)
{
  int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> propVal; // [rsp+50h] [rbp+18h] BYREF

  propVal.ptr_ = value;
  if ( a4 )
  {
    propVal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propVal);
    v7 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(this, name, &propVal.ptr_);
    if ( v7 >= 0 )
    {
       Windows::Foundation::IPropertyValue::`vcall'{104,{flat}}((ISwitchItemController *)propVal.ptr_, a4);
      v7 = v8;
      if ( v8 >= 0 )
        v7 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2Fu,
          "internal\\onecoreshell\\inc\\propertysethelpers.h",
          v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propVal);
  }
  else
  {
    v7 = -2147467261;
    wil::details::in1diag3::Return_Hr(retaddr, 0x2Cu, "internal\\onecoreshell\\inc\\propertysethelpers.h", -2147467261);
  }
  return (unsigned int)v7;
}
