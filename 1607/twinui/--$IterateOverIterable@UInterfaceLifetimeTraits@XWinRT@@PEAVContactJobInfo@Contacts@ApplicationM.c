/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@@YAJPEAU?$IIterable@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@Z @ 0x18032F858
 * Callers:
 *     ??$IterateOverVector@VContactJobInfo@Contacts@ApplicationModel@Windows@@V_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@@YAJPEAU?$IVector@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@Z @ 0x18032F998 (--$IterateOverVector@VContactJobInfo@Contacts@ApplicationModel@Windows@@V_lambda_e4b32d296c9e45f.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@@YAJPEAU?$IIterator@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@Z @ 0x18032F8CC (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationM.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactJobInfo *,_lambda_e4b32d296c9e45f6a24c2924762292b7_ &>(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactJobInfo *,_lambda_e4b32d296c9e45f6a24c2924762292b7_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
