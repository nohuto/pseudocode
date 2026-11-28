/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x1801738C0
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180173184 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ @ 0x180172BB0 (--0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
        int a1,
        char *a2,
        int a3,
        char a4,
        char *a5,
        char *a6,
        unsigned int a7,
        bool a8,
        struct SystemSettings::Personalization::ThemeSettingItem **a9)
{
  struct SystemSettings::Personalization::ThemeSettingItem **v9; // r14
  unsigned int v12; // esi
  SystemSettings::Personalization::ThemeSettingItem *v15; // rax
  SystemSettings::Personalization::ThemeSettingItem *v16; // rax
  SystemSettings::Personalization::ThemeSettingItem *v17; // rdi
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v9 = a9;
  v12 = 0;
  a9 = 0LL;
  *v9 = 0LL;
  v15 = (SystemSettings::Personalization::ThemeSettingItem *)operator new(
                                                               0x140uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( !v15
    || (v16 = SystemSettings::Personalization::ThemeSettingItem::ThemeSettingItem(v15),
        a9 = (struct SystemSettings::Personalization::ThemeSettingItem **)v16,
        (v17 = v16) == 0LL) )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themesettingitem.h",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  *((_DWORD *)v16 + 74) = a1;
  *((_DWORD *)v16 + 72) = a7;
  *((_DWORD *)v16 + 73) = a3;
  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v16 + 216,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v19 = v18;
  if ( v18 < 0 )
  {
    v20 = 43LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themesettingitem.h",
      (const char *)(unsigned int)v18);
LABEL_12:
    v12 = v19;
    goto LABEL_13;
  }
  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v17 + 240,
          a5,
          0xFFFFFFFFFFFFFFFFuLL);
  v19 = v18;
  if ( v18 < 0 )
  {
    v20 = 44LL;
    goto LABEL_9;
  }
  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v17 + 264,
          a6,
          0xFFFFFFFFFFFFFFFFuLL);
  v19 = v18;
  if ( v18 < 0 )
  {
    v20 = 45LL;
    goto LABEL_9;
  }
  *((_BYTE *)v17 + 300) = a8;
  *((_BYTE *)v17 + 301) = a4;
  *v9 = v17;
  a9 = 0LL;
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a9);
  return v12;
}
