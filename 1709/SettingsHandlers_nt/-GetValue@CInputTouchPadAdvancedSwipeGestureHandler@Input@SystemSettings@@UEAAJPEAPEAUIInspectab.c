/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801868D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x180186820 (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x180186C2C (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct IInspectable **a2)
{
  int inited; // edi
  __int64 v5; // rdx
  __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF
  struct IInspectable *v16; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 248) )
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
  v7 = *((_QWORD *)this + 12);
  inited = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(this, &v15);
  if ( inited < 0 )
  {
    v5 = 97LL;
    goto LABEL_4;
  }
  v8 = *(_QWORD *)(v7 + 64);
  v9 = 0LL;
  if ( v8 )
  {
    v10 = 0LL;
    while ( *(_DWORD *)(*(_QWORD *)(v7 + 56) + 16 * v10 + 8) != v15 )
    {
      v9 = (unsigned int)(v9 + 1);
      v10 = (unsigned int)v9;
      if ( (unsigned int)v9 >= v8 )
        goto LABEL_11;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v12 = SystemSettings::DataModel::PropValueHelper::CreateString(
            *(const WCHAR **)(*((_QWORD *)this + 32) + 24 * v9),
            &v16);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v12 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v16->lpVtbl->QueryInterface)(
              v16,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a2);
      v11 = v12;
      if ( v12 >= 0 )
      {
        v11 = 0;
        goto LABEL_19;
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
      (const char *)(unsigned int)v12);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    return v11;
  }
LABEL_11:
  v11 = -2147024809;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x6D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)0x80070057LL);
  return v11;
}
