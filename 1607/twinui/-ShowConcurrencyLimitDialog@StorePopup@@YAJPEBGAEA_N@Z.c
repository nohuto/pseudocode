/*
 * XREFs of ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x18051E3D8
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18051CC78 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18051E508 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowConcurrencyLimitDialog(StorePopup *this, unsigned __int16 *a2, bool *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  int v9; // eax
  __int64 v11[2]; // [rsp+30h] [rbp-428h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-418h] BYREF
  wchar_t v13[256]; // [rsp+240h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  *(_BYTE *)a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x34B5u, Buffer, 256) - 1) > 0xFF )
  {
    v5 = -2147024774;
    v6 = 76LL;
    v7 = 2147942522LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)v7);
    return v5;
  }
  v8 = StringCchPrintfW(v13, 256LL, (const unsigned __int16 *)Buffer, this);
  v5 = v8;
  if ( v8 < 0 )
  {
    v7 = (unsigned int)v8;
    v6 = 79LL;
    goto LABEL_3;
  }
  v11[0] = 0LL;
  v9 = StorePopup::ShowDialog(v13, 0x346Au, 0x3475u, (__int64)v11);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v5 = 0;
    *(_BYTE *)a2 = *(_DWORD *)(v11[0] + 40) == 13429;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  return v5;
}
