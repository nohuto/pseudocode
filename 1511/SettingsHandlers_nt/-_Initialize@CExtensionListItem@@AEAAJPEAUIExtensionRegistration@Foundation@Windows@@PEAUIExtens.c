/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x18021B978
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180218E5C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??4?$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@Z @ 0x1801A110C (--4-$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration *a2,
        struct IExtensionStateManager *a3)
{
  struct Windows::Foundation::IExtensionRegistration *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500037LL;
  if ( *((struct Windows::Foundation::IExtensionRegistration **)this + 4) != a2 )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    v7 = (struct Windows::Foundation::IExtensionRegistration *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CConnectionNetworkProfileItemSetting>::operator=(
    (__int64 *)this + 5,
    (__int64)a3);
  *((_BYTE *)this + 584) = 0;
  return (*(__int64 (__fastcall **)(struct IExtensionStateManager *, CExtensionListItem *, char *))(*(_QWORD *)a3 + 24LL))(
           a3,
           this,
           (char *)this + 56);
}
