/*
 * XREFs of ??$QueueTask@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@Z @ 0x18051B940
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18002C748 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@Z @ 0x18051BA88 (--$WrapWithTask@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_563e679ae99e1d4485be8d9d5d5b4114_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 *v5; // rax
  unsigned __int32 v6; // ebx
  char *v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v8[1] = (char *)-2LL;
  v5 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_563e679ae99e1d4485be8d9d5d5b4114_>(v8, a4);
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, *v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v8);
  return v6;
}
