/*
 * XREFs of ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DBDB8
 * Callers:
 *     ??$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_f329a5258adeaf0b864da9eba3198796_@@@Z @ 0x1801DBEEC (--$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAE.c)
 *     ?GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z @ 0x1801E68E4 (-GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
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
