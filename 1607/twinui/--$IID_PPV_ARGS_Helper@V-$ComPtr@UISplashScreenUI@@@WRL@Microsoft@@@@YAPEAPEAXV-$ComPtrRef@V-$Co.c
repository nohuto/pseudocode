/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A55D0
 * Callers:
 *     _lambda_563e679ae99e1d4485be8d9d5d5b4114_::operator() @ 0x18051BBF8 (_lambda_563e679ae99e1d4485be8d9d5d5b4114_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18002BFE0 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<ISplashScreenUI>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(a1);
  return a1;
}
