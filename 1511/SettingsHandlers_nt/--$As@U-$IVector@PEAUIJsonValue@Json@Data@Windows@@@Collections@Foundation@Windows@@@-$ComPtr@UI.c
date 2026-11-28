/*
 * XREFs of ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801AF698
 * Callers:
 *     ??$ForEachBranch@V_lambda_077f24d8df1bee0859efb5cdf7440426_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_077f24d8df1bee0859efb5cdf7440426_@@@Z @ 0x1801AF870 (--$ForEachBranch@V_lambda_077f24d8df1bee0859efb5cdf7440426_@@@CBranchListJsonDescriptor@@QEBAJAE.c)
 *     ?GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z @ 0x1801BB558 (-GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_d44662bc_dce3_59a8_9272_4b210f33908b,
           a2);
}
