/*
 * XREFs of _lambda_faeac713c2c818dcef7c74a603a1c626_::__lambda_faeac713c2c818dcef7c74a603a1c626_ @ 0x18031DB58
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_faeac713c2c818dcef7c74a603a1c626_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18031DED0 (--_G-$CTaskWrapper@V_lambda_faeac713c2c818dcef7c74a603a1c626_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18031E824 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_faeac713c2c818dcef7c74a603a1c626_::__lambda_faeac713c2c818dcef7c74a603a1c626_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 1));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
