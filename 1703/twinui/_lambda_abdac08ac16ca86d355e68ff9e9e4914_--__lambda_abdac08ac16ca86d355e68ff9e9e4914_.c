/*
 * XREFs of _lambda_abdac08ac16ca86d355e68ff9e9e4914_::__lambda_abdac08ac16ca86d355e68ff9e9e4914_ @ 0x18021DEF0
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_abdac08ac16ca86d355e68ff9e9e4914_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18021E240 (--_G-$CTaskWrapper@V_lambda_abdac08ac16ca86d355e68ff9e9e4914_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18021EB04 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_abdac08ac16ca86d355e68ff9e9e4914_::__lambda_abdac08ac16ca86d355e68ff9e9e4914_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(a1 + 40));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a1);
}
