/*
 * XREFs of ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x180191F58
 * Callers:
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x180191D80 (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VThemePreviewItem@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemePreviewItem@Personalization@SystemSettings@@@12@XZ @ 0x180191198 (--$Make@VThemePreviewItem@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::CreateInstance(
        int a1,
        char *a2,
        char *a3,
        char *a4,
        char a5,
        int a6,
        __int64 a7)
{
  __int64 *v11; // rsi
  __int64 v12; // rdi
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = (__int64 *)a7;
  *(_QWORD *)a7 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::ThemePreviewItem>(&a7);
  v12 = a7;
  if ( a7 )
  {
    *(_DWORD *)(a7 + 208) = a1;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v12 + 216,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = v14;
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v12 + 240,
              a3,
              0xFFFFFFFFFFFFFFFFuLL);
      v13 = v14;
      if ( v14 >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v12 + 264,
                a4,
                0xFFFFFFFFFFFFFFFFuLL);
        v13 = v14;
        if ( v14 >= 0 )
        {
          *(_BYTE *)(v12 + 288) = a5;
          *(_DWORD *)(v12 + 292) = a6;
          a7 = 0LL;
          *v11 = v12;
          v13 = 0;
          goto LABEL_11;
        }
        v15 = 191LL;
      }
      else
      {
        v15 = 190LL;
      }
    }
    else
    {
      v15 = 189LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v14);
  }
  else
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a7);
  return v13;
}
