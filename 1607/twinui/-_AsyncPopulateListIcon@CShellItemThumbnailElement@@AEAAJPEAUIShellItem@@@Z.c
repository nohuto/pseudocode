/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x18058F980
 * Callers:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18058F884 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1804F2580 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ??$AddTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@Z @ 0x18058F048 (--$AddTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_4a.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x18058F16C (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_ @ 0x18058F3A0 (_lambda_4ae24233cea6a441cc02de3eff5329e2_--__lambda_4ae24233cea6a441cc02de3eff5329e2_.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_AsyncPopulateListIcon(
        CShellItemThumbnailElement *this,
        struct IShellItem *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h]

  v4 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
  if ( v4 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>(&v10, (__int64)a2);
    if ( v10 )
    {
      LODWORD(v11) = DirectUI::Element::GetWidth(this);
      HIDWORD(v11) = DirectUI::Element::GetHeight(this);
      v5 = *((_QWORD *)this + 25);
      v7 = v5;
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
        v5 = v7;
      }
      v8[0] = v11;
      v8[1] = v5;
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
      v9 = v10;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
      v4 = shell::TaskScheduler::AddTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>(*((_QWORD *)this + 26), (__int64)v8);
      lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_((__int64)v8);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v7);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)v4;
}
