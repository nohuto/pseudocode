/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@@YAJPEAU?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@Z @ 0x18033AA60
 * Callers:
 *     ??$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@@YAJPEAU?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@Z @ 0x18033B370 (--$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_5830ad5a92bbb8524.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@@YAJPEAU?$IIterator@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@Z @ 0x18033AF4C (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationMod.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactPhone *,_lambda_5830ad5a92bbb85241a65ffe53ef9bde_ &>(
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
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactPhone *,_lambda_5830ad5a92bbb85241a65ffe53ef9bde_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
