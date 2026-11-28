/*
 * XREFs of ??$As@U?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033A13C
 * Callers:
 *     ??$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_3672f97851262bd3a9d266ba0c71589d_@@@@YAJPEAU?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_3672f97851262bd3a9d266ba0c71589d_@@@Z @ 0x18033B07C (--$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_3672f97851262bd.c)
 *     ??$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_414f3ed72f7a56c7031231530d286a0c_@@@@YAJPEAU?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_414f3ed72f7a56c7031231530d286a0c_@@@Z @ 0x18033B0E8 (--$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_414f3ed72f7a56c.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactAddress *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_e783287c_e920_5540_9182_c1a6a5f2ad36,
           a2);
}
