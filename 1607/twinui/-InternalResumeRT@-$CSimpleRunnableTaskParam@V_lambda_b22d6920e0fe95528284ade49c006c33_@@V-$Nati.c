/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAJXZ @ 0x18056FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180572BF0 (-_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z.c)
 *     ?Mtc_GetLogoBackground@@YAJPEBGPEAK@Z @ 0x180573F7C (-Mtc_GetLogoBackground@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_b22d6920e0fe95528284ade49c006c33_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::InternalResumeRT(
        __int64 a1)
{
  const WCHAR *v1; // rdi
  HWND *v2; // rsi
  unsigned int v4; // r9d
  LPARAM lParam; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(const WCHAR **)(a1 + 88);
  v2 = *(HWND **)(a1 + 72);
  LODWORD(lParam) = 0;
  if ( (int)Mtc_GetLogoBackground(v1, (unsigned int *)&lParam) >= 0
    && !PostMessageW(*v2, 0x409u, 0LL, (unsigned int)lParam) )
  {
    ResultFromKnownLastError();
  }
  CTransportControlsManager::_SanitizeAppLogoImage(
    *(CTransportControlsManager **)(a1 + 72),
    v1,
    *(struct tagSIZE *)(a1 + 80),
    v4);
  return 0LL;
}
