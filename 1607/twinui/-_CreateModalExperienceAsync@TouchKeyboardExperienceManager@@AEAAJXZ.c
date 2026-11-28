/*
 * XREFs of ?_CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041B398
 * Callers:
 *     ?OnInputProcessorChanged@TouchKeyboardExperienceManager@@UEAAJPEAUMsgString@@@Z @ 0x18041AC20 (-OnInputProcessorChanged@TouchKeyboardExperienceManager@@UEAAJPEAUMsgString@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VKeyboardExperienceClientAdapter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVKeyboardExperienceClientAdapter@@@Z @ 0x180419FE0 (--$MakeAndInitialize@VKeyboardExperienceClientAdapter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVKeyb.c)
 *     ??$QueueTask@V_lambda_8667be63c080218791d998272aab63a8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_8667be63c080218791d998272aab63a8_@@@Z @ 0x18041A09C (--$QueueTask@V_lambda_8667be63c080218791d998272aab63a8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_ChangeExperiencePropertiesForView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z @ 0x18041B318 (-_ChangeExperiencePropertiesForView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z.c)
 *     ?_GetMonitorScaleForWindow@TouchKeyboardExperienceManager@@CAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18041B828 (-_GetMonitorScaleForWindow@TouchKeyboardExperienceManager@@CAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACT.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TouchKeyboardExperienceManager::_CreateModalExperienceAsync(TouchKeyboardExperienceManager *this)
{
  __int64 v2; // rsi
  int Lpcwstr; // eax
  HWND v4; // rcx
  unsigned int v5; // ebx
  int MonitorScaleForWindow; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rbx
  LONG WindowLongW; // eax
  __int64 v12; // rbx
  int v13; // eax
  const unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r15
  int v16; // eax
  int v17; // eax
  unsigned __int16 *v19; // [rsp+20h] [rbp-38h] BYREF
  TouchKeyboardExperienceManager *v20; // [rsp+28h] [rbp-30h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h]
  __int64 v22; // [rsp+38h] [rbp-20h]
  _BYTE v23[8]; // [rsp+40h] [rbp-18h] BYREF
  char v24; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  __int64 v26; // [rsp+90h] [rbp+38h] BYREF
  __int64 v27; // [rsp+98h] [rbp+40h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+48h] BYREF
  HWND hWnd; // [rsp+A8h] [rbp+50h] BYREF

  v22 = -2LL;
  v2 = *((_QWORD *)this + 43);
  v21 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v27 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v19 = 0LL;
  Lpcwstr = Windows::Internal::String::GetLpcwstr((HSTRING *)this + 47, (PCWSTR *)&v19);
  v5 = Lpcwstr;
  if ( Lpcwstr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34E,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)Lpcwstr);
    goto LABEL_38;
  }
  MonitorScaleForWindow = TouchKeyboardExperienceManager::_GetMonitorScaleForWindow(
                            v4,
                            (enum DEVICE_SCALE_FACTOR *)this + 85);
  if ( MonitorScaleForWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x350,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorScaleForWindow);
  v20 = this;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)v23, &v20);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v27);
    v5 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 40, &v27);
      v10 = v27;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v26);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v26 + 24LL))(v26, &hWnd);
        v5 = v9;
        if ( v9 >= 0 )
        {
          WindowLongW = GetWindowLongW(hWnd, -20);
          SetWindowLongW(hWnd, -20, WindowLongW | 0x8000000);
          v12 = v26;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 144LL))(v12, &v28);
          v5 = v9;
          if ( v9 >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v28 + 88LL))(v28, 255LL, 4LL);
            if ( v13 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x367,
                (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                (const char *)(unsigned int)v13);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v26 + 112LL))(v26, 7LL, 1LL);
            v5 = v9;
            if ( v9 >= 0 )
            {
              v9 = TouchKeyboardExperienceManager::_ChangeExperiencePropertiesForView(
                     this,
                     (struct IApplicationFrameWrapper **)this + 39,
                     v14);
              v5 = v9;
              if ( v9 >= 0 )
              {
                v15 = v19;
                if ( v19 )
                {
                  v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD))(*(_QWORD *)v26 + 72LL))(
                          v26,
                          v19,
                          0LL);
                  if ( v16 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x371,
                      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                      (const char *)(unsigned int)v16);
                }
                v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 48LL))(v27, 3LL);
                v5 = v9;
                if ( v9 >= 0 )
                {
                  v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 120LL))(v27, 1LL);
                  if ( v17 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x377,
                      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                      (const char *)(unsigned int)v17);
                  v20 = (TouchKeyboardExperienceManager *)v15;
                  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8667be63c080218791d998272aab63a8_>();
                  v5 = v9;
                  if ( v9 >= 0 )
                  {
                    v24 = 0;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
                    v9 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardExperienceClientAdapter,KeyboardExperienceClientAdapter>((KeyboardExperienceClientAdapter **)this + 48);
                    v5 = v9;
                    if ( v9 >= 0 )
                    {
                      v5 = 0;
                      goto LABEL_37;
                    }
                    v8 = 903LL;
                  }
                  else
                  {
                    v8 = 897LL;
                  }
                }
                else
                {
                  v8 = 885LL;
                }
              }
              else
              {
                v8 = 876LL;
              }
            }
            else
            {
              v8 = 872LL;
            }
          }
          else
          {
            v8 = 869LL;
          }
        }
        else
        {
          v8 = 862LL;
        }
      }
      else
      {
        v8 = 859LL;
      }
    }
    else
    {
      v8 = 856LL;
    }
    v7 = (unsigned int)v9;
  }
  else
  {
    v5 = -2144927145;
    v7 = 2150040151LL;
    v8 = 855LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)v7);
LABEL_37:
  v24 = 0;
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  if ( v2 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v5;
}
