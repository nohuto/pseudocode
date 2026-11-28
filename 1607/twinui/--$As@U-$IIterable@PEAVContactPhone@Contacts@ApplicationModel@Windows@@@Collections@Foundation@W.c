/*
 * XREFs of ??$As@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033A208
 * Callers:
 *     ??$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@@YAJPEAU?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@Z @ 0x18033B370 (--$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_5830ad5a92bbb8524.c)
 *     ??$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_84fc9dd1b7c6d5878f4290c739b08247_@@@@YAJPEAU?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_84fc9dd1b7c6d5878f4290c739b08247_@@@Z @ 0x18033B3DC (--$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_84fc9dd1b7c6d5878.c)
 *     ??$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_a4b318546a9f558888df5e18575e71e9_@@@@YAJPEAU?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_a4b318546a9f558888df5e18575e71e9_@@@Z @ 0x18033B448 (--$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_a4b318546a9f55888.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_4abd089c_49a1_5ba9_80df_53b72dd691ce,
           a2);
}
