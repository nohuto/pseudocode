/*
 * XREFs of ??1?$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@QEAA@XZ @ 0x18021F9D0
 * Callers:
 *     sub_1801868E6 @ 0x1801868E6 (sub_1801868E6.c)
 *     sub_1801868F8 @ 0x1801868F8 (sub_1801868F8.c)
 *     sub_18018690A @ 0x18018690A (sub_18018690A.c)
 *     sub_180186916 @ 0x180186916 (sub_180186916.c)
 *     sub_180186B0E @ 0x180186B0E (sub_180186B0E.c)
 *     unknown_libname_14 @ 0x1801872EB (unknown_libname_14.c)
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802897D4 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 *     sub_180569390 @ 0x180569390 (sub_180569390.c)
 *     sub_18056939C @ 0x18056939C (sub_18056939C.c)
 *     sub_18056ECB4 @ 0x18056ECB4 (sub_18056ECB4.c)
 *     sub_18056ECCC @ 0x18056ECCC (sub_18056ECCC.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x180598BA8 (-_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@Mi.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
}
