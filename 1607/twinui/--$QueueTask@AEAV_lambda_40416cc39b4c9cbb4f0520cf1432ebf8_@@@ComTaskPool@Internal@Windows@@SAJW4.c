/*
 * XREFs of ??$QueueTask@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@Z @ 0x18040C2F4
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x180416674 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@Z @ 0x18040C4DC (--$WrapWithTask@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@SA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_ &>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  __int64 *v6; // rax
  unsigned __int32 v7; // ebx
  char *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v9[1] = (char *)-2LL;
  v5 = dword_1807885D0;
  v6 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_ &>(v9, a4);
  v7 = Windows::Internal::ComTaskPool::RunTask(3u, a2, v5, 0, *v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9);
  return v7;
}
