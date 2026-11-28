/*
 * XREFs of ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x180334380
 * Callers:
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x180334130 (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IterateOverVector@VContactJobInfo@Contacts@ApplicationModel@Windows@@V_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@@YAJPEAU?$IVector@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@Z @ 0x18032F998 (--$IterateOverVector@VContactJobInfo@Contacts@ApplicationModel@Windows@@V_lambda_e4b32d296c9e45f.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *))(*(_QWORD *)a2 + 128LL))(
         a2,
         &v6);
  if ( v4 >= 0 )
  {
    v7 = this;
    v4 = IterateOverVector<Windows::ApplicationModel::Contacts::ContactJobInfo,_lambda_e4b32d296c9e45f6a24c2924762292b7_>(
           v6,
           (__int64)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
