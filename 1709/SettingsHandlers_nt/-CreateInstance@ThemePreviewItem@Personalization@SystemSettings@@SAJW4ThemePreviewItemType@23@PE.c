/*
 * XREFs of ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x1801681B8
 * Callers:
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x180167FE0 (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0ThemePreviewItem@Personalization@SystemSettings@@QEAA@XZ @ 0x180167858 (--0ThemePreviewItem@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::CreateInstance(
        int a1,
        char *a2,
        char *a3,
        char *a4,
        char a5,
        int a6,
        SystemSettings::Personalization::ThemePreviewItem *a7)
{
  _QWORD *v7; // r14
  unsigned int v10; // edi
  SystemSettings::Personalization::ThemePreviewItem *v13; // rax
  SystemSettings::Personalization::ThemePreviewItem *v14; // rax
  SystemSettings::Personalization::ThemePreviewItem *v15; // rsi
  int v16; // eax
  int v17; // ebx
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = a7;
  v10 = 0;
  a7 = 0LL;
  *v7 = 0LL;
  v13 = (SystemSettings::Personalization::ThemePreviewItem *)operator new(
                                                               0x138uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( !v13
    || (v14 = SystemSettings::Personalization::ThemePreviewItem::ThemePreviewItem(v13), a7 = v14, (v15 = v14) == 0LL) )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  *((_DWORD *)v14 + 56) = a1;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v14 + 232,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v17 = v16;
  if ( v16 < 0 )
  {
    v18 = 194LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v16);
LABEL_12:
    v10 = v17;
    goto LABEL_13;
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v15 + 256,
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v17 = v16;
  if ( v16 < 0 )
  {
    v18 = 195LL;
    goto LABEL_9;
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v15 + 280,
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
  v17 = v16;
  if ( v16 < 0 )
  {
    v18 = 196LL;
    goto LABEL_9;
  }
  *((_BYTE *)v15 + 304) = a5;
  *((_DWORD *)v15 + 77) = a6;
  *v7 = v15;
  a7 = 0LL;
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
  return v10;
}
