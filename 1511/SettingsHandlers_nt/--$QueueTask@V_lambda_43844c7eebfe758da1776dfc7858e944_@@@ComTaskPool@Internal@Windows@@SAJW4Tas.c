/*
 * XREFs of ??$QueueTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Z @ 0x1802017C0
 * Callers:
 *     ?SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204940 (-SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C5B40 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Z @ 0x180201868 (--$WrapWithTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_43844c7eebfe758da1776dfc7858e944_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_43844c7eebfe758da1776dfc7858e944_>(&v5);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v2) = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return (unsigned int)v2;
}
