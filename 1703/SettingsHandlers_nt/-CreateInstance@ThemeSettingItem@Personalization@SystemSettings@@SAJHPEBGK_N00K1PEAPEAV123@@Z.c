/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x18019DC7C
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x18019D478 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VThemeSettingItem@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeSettingItem@Personalization@SystemSettings@@@12@XZ @ 0x18019C6D0 (--$Make@VThemeSettingItem@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=1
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
  struct SystemSettings::Personalization::ThemeSettingItem **v13; // rsi
  struct SystemSettings::Personalization::ThemeSettingItem **v14; // rdi
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = a9;
  *a9 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::ThemeSettingItem>((__int64 *)&a9);
  v14 = a9;
  if ( a9 )
  {
    *((_DWORD *)a9 + 70) = a1;
    *((_DWORD *)v14 + 68) = a7;
    *((_DWORD *)v14 + 69) = a3;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v14 + 25),
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v16;
    if ( v16 >= 0 )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)(v14 + 28),
              a5,
              0xFFFFFFFFFFFFFFFFuLL);
      v15 = v16;
      if ( v16 >= 0 )
      {
        v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)(v14 + 31),
                a6,
                0xFFFFFFFFFFFFFFFFuLL);
        v15 = v16;
        if ( v16 >= 0 )
        {
          *((_BYTE *)v14 + 284) = a8;
          *((_BYTE *)v14 + 285) = a4;
          a9 = 0LL;
          *v13 = (struct SystemSettings::Personalization::ThemeSettingItem *)v14;
          v15 = 0;
          goto LABEL_11;
        }
        v17 = 45LL;
      }
      else
      {
        v17 = 44LL;
      }
    }
    else
    {
      v17 = 43LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themesettingitem.h",
      (const char *)(unsigned int)v16);
  }
  else
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themesettingitem.h",
      (const char *)0x8007000ELL);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a9);
  return v15;
}
