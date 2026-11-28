/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIJsonObjectStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObjectStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E6790
 * Callers:
 *     ?InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801E67CC (-InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801E6ACC (-InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObjectStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_2289f159_54de_45d8_abcc_22603fa066a0, a2);
}
