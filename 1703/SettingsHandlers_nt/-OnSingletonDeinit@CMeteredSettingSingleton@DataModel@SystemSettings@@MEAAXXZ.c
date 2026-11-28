/*
 * XREFs of ?OnSingletonDeinit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801AE170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
}
