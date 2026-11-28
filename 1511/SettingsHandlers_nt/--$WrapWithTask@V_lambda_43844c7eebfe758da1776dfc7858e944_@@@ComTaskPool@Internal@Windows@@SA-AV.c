/*
 * XREFs of ??$WrapWithTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Z @ 0x180201868
 * Callers:
 *     ??$QueueTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Z @ 0x1802017C0 (--$QueueTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Z @ 0x180200CDC (--$Make@V-$CTaskWrapper@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_43844c7eebfe758da1776dfc7858e944_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_43844c7eebfe758da1776dfc7858e944_>,_lambda_43844c7eebfe758da1776dfc7858e944_ const &>(&v7);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
