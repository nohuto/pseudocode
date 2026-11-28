/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180186A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct IInspectable **a2)
{
  __int64 v2; // rdi
  LSTATUS DWORD; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  LSTATUS v8; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // ebx
  int v14; // eax
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  unsigned int v17; // [rsp+40h] [rbp+20h] BYREF
  struct IInspectable *v18; // [rsp+50h] [rbp+30h] BYREF

  v2 = *((_QWORD *)this + 12);
  v17 = *(_DWORD *)(v2 + 48);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            *(const WCHAR **)(v2 + 40),
            &v17);
  v6 = v17;
  if ( DWORD >= 0 && v17 == 0xFFFF )
  {
    v7 = *(_DWORD *)(v2 + 48);
    v8 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           *(const WCHAR **)(v2 + 24),
           &v17);
    v6 = v17;
    if ( v8 < 0 )
      v6 = v7;
    v17 = v6;
  }
  v9 = *(_QWORD *)(v2 + 64);
  v10 = 0LL;
  if ( v9 )
  {
    v11 = 0LL;
    while ( *(_DWORD *)(*(_QWORD *)(v2 + 56) + 16 * v11 + 8) != v6 )
    {
      v10 = (unsigned int)(v10 + 1);
      v11 = (unsigned int)v10;
      if ( (unsigned int)v10 >= v9 )
        goto LABEL_10;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(
            *(const WCHAR **)(*((_QWORD *)this + 32) + 24 * v10),
            &v18);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v14 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v18->lpVtbl->QueryInterface)(
              v18,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a2);
      v12 = v14;
      if ( v14 >= 0 )
      {
        v12 = 0;
        goto LABEL_18;
      }
      v15 = 237LL;
    }
    else
    {
      v15 = 236LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)v14);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    return v12;
  }
LABEL_10:
  v12 = -2147467259;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)0x80004005LL);
  return v12;
}
