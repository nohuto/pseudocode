/*
 * XREFs of ??1RegistryObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18021F80C
 * Callers:
 *     sub_18018699A @ 0x18018699A (sub_18018699A.c)
 *     ?dtor$1@?0???1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA @ 0x18018710A (-dtor$1@-0---1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA.c)
 *     sub_18018733A @ 0x18018733A (sub_18018733A.c)
 *     sub_18018734D @ 0x18018734D (sub_18018734D.c)
 *     sub_180187451 @ 0x180187451 (sub_180187451.c)
 *     sub_1801874A9 @ 0x1801874A9 (sub_1801874A9.c)
 *     sub_1801874BC @ 0x1801874BC (sub_1801874BC.c)
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802897D4 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::Environment::RegistryObserver::~RegistryObserver(__int64 *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(this);
}
