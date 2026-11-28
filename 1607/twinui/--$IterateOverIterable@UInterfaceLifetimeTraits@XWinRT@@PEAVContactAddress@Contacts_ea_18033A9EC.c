/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_3672f97851262bd3a9d266ba0c71589d_@@@@YAJPEAU?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_3672f97851262bd3a9d266ba0c71589d_@@@Z @ 0x18033A9EC
 * Callers:
 *     ??$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_3672f97851262bd3a9d266ba0c71589d_@@@@YAJPEAU?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_3672f97851262bd3a9d266ba0c71589d_@@@Z @ 0x18033B07C (--$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_3672f97851262bd.c)
 *     ??$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_68af728d75d588091c1b079c139a5e4b_@@@@YAJPEAU?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_68af728d75d588091c1b079c139a5e4b_@@@Z @ 0x18033B304 (--$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_68af728d75d588091.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_3672f97851262bd3a9d266ba0c71589d_@@@@YAJPEAU?$IIterator@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_3672f97851262bd3a9d266ba0c71589d_@@@Z @ 0x18033AEAC (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts_ea_18033AEAC.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactAddress *,_lambda_3672f97851262bd3a9d266ba0c71589d_ &>(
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
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactAddress *,_lambda_3672f97851262bd3a9d266ba0c71589d_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
