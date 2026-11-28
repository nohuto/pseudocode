/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B06E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x1801B0628 (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801B0A7C (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct IInspectable **a2)
{
  int inited; // edi
  __int64 v5; // rdx
  __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v16; // [rsp+60h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 232) )
  {
    inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this);
    if ( inited < 0 )
    {
      v5 = 92LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 10);
  inited = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(this, &v15);
  if ( inited < 0 )
  {
    v5 = 97LL;
    goto LABEL_4;
  }
  v8 = 0LL;
  v9 = *(_QWORD *)(v7 + 64);
  if ( !v9 )
  {
LABEL_19:
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)0x80070057LL);
    return v12;
  }
  v10 = 0LL;
  while ( *(_DWORD *)(*(_QWORD *)(v7 + 56) + 16 * v10 + 8) != v15 )
  {
    v8 = (unsigned int)(v8 + 1);
    v10 = (unsigned int)v8;
    if ( (unsigned int)v8 >= v9 )
      goto LABEL_19;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v11 = SystemSettings::DataModel::PropValueHelper::CreateString(
          *(const WCHAR **)(*((_QWORD *)this + 30) + 24 * v8),
          &v16);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v16->lpVtbl->QueryInterface)(
            v16,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_18;
    }
    v13 = 113LL;
  }
  else
  {
    v13 = 112LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)v11);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v12;
}
