/*
 * XREFs of ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801B83F8
 * Callers:
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B86A0 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x1801B85D0 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        size_t *a2,
        size_t *a3,
        struct IInspectable **a4)
{
  __int64 v8; // r14
  int GestureSetString; // ebx
  __int64 v10; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  _DWORD *i; // rax
  int v15; // eax
  __int64 v16; // rdx
  struct IInspectable *v17; // [rsp+28h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+30h] [rbp-31h] BYREF
  __int64 v19; // [rsp+38h] [rbp-29h]
  unsigned __int16 v20[32]; // [rsp+48h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = -2LL;
  v8 = *((_QWORD *)this + 10);
  memset_0(v20, 0, sizeof(v20));
  GestureSetString = StringCchCatW(v20, 32LL, a2);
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
  GestureSetString = StringCchCatW(v20, 32LL, a3);
  if ( GestureSetString < 0 )
  {
    v10 = 155LL;
    goto LABEL_3;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         (const WCHAR *)v20,
         &v18) >= 0 )
  {
    v13 = 0LL;
    for ( i = &unk_1802D5FC8; *i != v18; i += 4 )
    {
      v13 = (unsigned int)(v13 + 1);
      if ( (unsigned int)v13 >= 0x14 )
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
    v15 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v13 + 29), &v17);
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
                       *(unsigned int *)(v8 + 32),
                       a3,
                       a4);
  if ( GestureSetString < 0 )
  {
    v10 = 162LL;
    goto LABEL_3;
  }
  return 0LL;
}
