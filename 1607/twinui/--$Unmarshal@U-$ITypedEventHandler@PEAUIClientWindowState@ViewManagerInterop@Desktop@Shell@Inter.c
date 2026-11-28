/*
 * XREFs of ??$Unmarshal@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180271A08
 * Callers:
 *     _lambda_a16dd7ab97b86ed48e863eb5feffdaaf_::operator() @ 0x180369488 (_lambda_a16dd7ab97b86ed48e863eb5feffdaaf_--operator().c)
 *     _lambda_d8c6eea96159d1ed2a3b1353873092c7_::operator() @ 0x18037B3F8 (_lambda_d8c6eea96159d1ed2a3b1353873092c7_--operator().c)
 *     _lambda_b18882b606bc8bcfca5a68d5fa3a2b65_::operator() @ 0x18037CA60 (_lambda_b18882b606bc8bcfca5a68d5fa3a2b65_--operator().c)
 *     _lambda_21dbeb9c211077f92feb4769e882eb3b_::operator() @ 0x180440DDC (_lambda_21dbeb9c211077f92feb4769e882eb3b_--operator().c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA1A8 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(
        SizeConversionViewInfo **this,
        void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_dd20e800_99e3_507c_9901_bc9d1d4360aa, a2, 0);
}
