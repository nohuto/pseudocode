/*
 * XREFs of ?CreateApplicationUserModelIdFromPackageData@WindowsTip@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180436214
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1804385AC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateApplicationUserModelIdFromPackageData(
        const wchar_t *packageFamilyName,
        const wchar_t *packageRelativeAppId,
        wchar_t **appId)
{
  wchar_t *v6; // rax
  wchar_t *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  wchar_t *v10; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int appUserModelIdLength; // [rsp+40h] [rbp+18h] BYREF

  *appId = 0LL;
  v6 = (wchar_t *)CoTaskMemAlloc(0x104uLL);
  appUserModelIdLength = 130;
  v7 = v6;
  v8 = FormatApplicationUserModelId(packageFamilyName, packageRelativeAppId, &appUserModelIdLength, v6);
  if ( v8 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           0x1E3u,
           "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
           (const char *)v8);
  }
  else
  {
    v10 = v7;
    v7 = 0LL;
    v9 = 0;
    *appId = v10;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return v9;
}
