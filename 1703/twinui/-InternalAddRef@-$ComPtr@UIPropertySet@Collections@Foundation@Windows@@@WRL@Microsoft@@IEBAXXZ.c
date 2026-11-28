/*
 * XREFs of ?InternalAddRef@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180034BE8
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___ @ 0x1800081B0 (ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___ @ 0x18002F0F0 (ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___.c)
 *     ??4?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180034B84 (--4-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrope.c)
 *     ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___ @ 0x18027D478 (ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1804E7458 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::InternalAddRef(
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *this)
{
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
}
