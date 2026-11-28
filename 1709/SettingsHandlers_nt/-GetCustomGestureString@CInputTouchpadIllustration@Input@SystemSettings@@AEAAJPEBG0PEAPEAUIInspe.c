/*
 * XREFs of ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18018E208
 * Callers:
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018E490 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004E6BC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x18018E3C8 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        size_t *a2,
        size_t *a3,
        struct IInspectable **a4)
{
  __int64 v4; // r14
  int GestureSetString; // ebx
  __int64 v10; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  struct IInspectable *v17; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int16 v19[32]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = *((_QWORD *)this + 12);
  memset_0(v19, 0, sizeof(v19));
  GestureSetString = StringCchCatW(v19, 32LL, a2);
  if ( GestureSetString < 0 )
  {
    v10 = 154LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)GestureSetString);
    return (unsigned int)GestureSetString;
  }
  GestureSetString = StringCchCatW(v19, 32LL, a3);
  if ( GestureSetString < 0 )
  {
    v10 = 155LL;
    goto LABEL_3;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         (const WCHAR *)v19,
         &v18) >= 0 )
  {
    v13 = &unk_180289708;
    v14 = 0LL;
    while ( *v13 != v18 )
    {
      v14 = (unsigned int)(v14 + 1);
      v13 += 4;
      if ( (unsigned int)v14 >= 0x14 )
      {
        GestureSetString = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
          (const char *)0x80004005LL);
        return (unsigned int)GestureSetString;
      }
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v15 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v14 + 31), &v17);
    GestureSetString = v15;
    if ( v15 >= 0 )
    {
      v15 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v17->lpVtbl->QueryInterface)(
              v17,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a4);
      GestureSetString = v15;
      if ( v15 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        return 0LL;
      }
      v16 = 180LL;
    }
    else
    {
      v16 = 179LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    return (unsigned int)GestureSetString;
  }
  GestureSetString = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(
                       v12,
                       *(unsigned int *)(v4 + 32),
                       a3,
                       a4);
  if ( GestureSetString < 0 )
  {
    v10 = 162LL;
    goto LABEL_3;
  }
  return 0LL;
}
