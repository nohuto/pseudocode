/*
 * XREFs of ??1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18002C4E4
 * Callers:
 *     sub_180187373 @ 0x180187373 (sub_180187373.c)
 *     sub_180187527 @ 0x180187527 (sub_180187527.c)
 * Callees:
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18002C494 (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::NetworkAdapterObserver::~NetworkAdapterObserver(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  SystemSettings::Environment::NetworkAdapterObserver::TearDown(this);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 1);
}
