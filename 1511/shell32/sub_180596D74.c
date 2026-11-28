/*
 * XREFs of sub_180596D74 @ 0x180596D74
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180596E00 (--_E-$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180598920 (-_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C45E0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_180596D74(__int64 *a1)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1);
}
