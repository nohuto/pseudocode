/*
 * XREFs of ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@012@@Z @ 0x1801DC258
 * Callers:
 *     _lambda_f329a5258adeaf0b864da9eba3198796_::operator() @ 0x1801DC840 (_lambda_f329a5258adeaf0b864da9eba3198796_--operator().c)
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DD6D0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1801DE038 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DE49C (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJPEAPEAVFlightingBranch@DataModel@SystemSettings@@@Z @ 0x1801DC1CC (--$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>(a1);
}
