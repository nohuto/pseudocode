/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B0840
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct IInspectable **a2)
{
  __int64 v4; // rdi
  LSTATUS DWORD; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  LSTATUS v8; // eax
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v17; // [rsp+50h] [rbp+20h] BYREF
  struct IInspectable *v18; // [rsp+60h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 10);
  v17 = *(_DWORD *)(v4 + 48);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            *(const WCHAR **)(v4 + 40),
            &v17);
  v6 = v17;
  if ( DWORD >= 0 && v17 == 0xFFFF )
  {
    v7 = *(_DWORD *)(v4 + 48);
    v8 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           *(const WCHAR **)(v4 + 24),
           &v17);
    v6 = v17;
    if ( v8 < 0 )
      v6 = v7;
    v17 = v6;
  }
  v9 = 0LL;
  v10 = *(_QWORD *)(v4 + 64);
  if ( !v10 )
  {
LABEL_18:
    v13 = -2147467259;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xE9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)0x80004005LL);
    return v13;
  }
  v11 = 0LL;
  while ( *(_DWORD *)(*(_QWORD *)(v4 + 56) + 16 * v11 + 8) != v6 )
  {
    v9 = (unsigned int)(v9 + 1);
    v11 = (unsigned int)v9;
    if ( (unsigned int)v9 >= v10 )
      goto LABEL_18;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v12 = SystemSettings::DataModel::PropValueHelper::CreateString(
          *(const WCHAR **)(*((_QWORD *)this + 30) + 24 * v9),
          &v18);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v12 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v18->lpVtbl->QueryInterface)(
            v18,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v13 = 0;
      goto LABEL_17;
    }
    v14 = 237LL;
  }
  else
  {
    v14 = 236LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)v12);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v13;
}
