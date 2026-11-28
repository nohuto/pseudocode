/*
 * XREFs of ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z @ 0x1800E13C0
 * Callers:
 *     ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BF488 (-IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScaleFactorForView@CDisplayData@@QEAA?AW4DEVICE_SCALE_FACTOR@@H@Z @ 0x1800D92BC (-GetScaleFactorForView@CDisplayData@@QEAA-AW4DEVICE_SCALE_FACTOR@@H@Z.c)
 *     ??$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWND__@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@AEAPEAUHWND__@@AEAH@Z @ 0x1800E08D4 (--$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWN.c)
 *     ?InternalRelease@?$ComPtr@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E0F3C (-InternalRelease@-$ComPtr@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@@WRL@Micro.c)
 *     ?IsSettingsAppHostMonitor@DataModel@SystemSettings@@YA_NPEAUtagRECT@@@Z @ 0x1800E0F60 (-IsSettingsAppHostMonitor@DataModel@SystemSettings@@YA_NPEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMonitorElement::_FlashText(
        SystemSettings::DataModel::CMonitorElement *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4)
{
  HWND *v6; // rbx
  HWND v7; // rcx
  int ScaleFactorForView; // r12d
  int v9; // r14d
  int v10; // edi
  int v11; // eax
  LANGID UserDefaultUILanguage; // ax
  __int32 v13; // eax
  LONG v14; // ecx
  HWND WindowInBand; // rax
  struct tagRECT *v16; // rdx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp-69h] BYREF
  WCHAR LCData[4]; // [rsp+78h] [rbp-61h] BYREF
  int v22[4]; // [rsp+80h] [rbp-59h] BYREF
  WNDCLASSW WndClass; // [rsp+90h] [rbp-49h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+7h]
  RECT v25; // [rsp+E8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  if ( a3 )
  {
    v24 = -2LL;
    v22[0] = a4;
    if ( *a3 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 3) + 240LL))(
             *((_QWORD *)this + 3),
             *((unsigned int *)this + 8),
             0LL,
             1LL) )
      {
        v6 = (HWND *)((char *)this + 16);
        v7 = (HWND)*((_QWORD *)this + 2);
        if ( v7 && IsWindow(v7) )
        {
          DestroyWindow(*v6);
          *v6 = 0LL;
        }
        ScaleFactorForView = CDisplayData::GetScaleFactorForView(*((CDisplayData **)this + 3), *((_DWORD *)this + 8));
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, RECT *, __int64))(**((_QWORD **)this + 3) + 160LL))(
               *((_QWORD *)this + 3),
               *((unsigned int *)this + 8),
               &v25,
               1LL) >= 0 )
        {
          if ( !SystemSettings::DataModel::CMonitorElement::s_fFlashWindowRegistered )
          {
            WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
            WndClass.lpszMenuName = 0LL;
            WndClass.lpszClassName = (LPCWSTR)L"MonitorNumberWindow";
            WndClass.hbrBackground = 0LL;
            WndClass.style = 3;
            WndClass.lpfnWndProc = (WNDPROC)SystemSettings::DataModel::BigNumberWindowProc;
            memset(&WndClass.cbClsExtra, 0, 24);
            RegisterClassW(&WndClass);
            SystemSettings::DataModel::CMonitorElement::s_fFlashWindowRegistered = 1;
          }
          v9 = 50 * ScaleFactorForView / 100;
          v10 = 300 * ScaleFactorForView / 100;
          v11 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
          {
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
            if ( !UserDefaultUILanguage
              || GetLocaleInfoW(UserDefaultUILanguage, 0x20000070u, LCData, 2) <= 0
              || (v13 = 1, *(_DWORD *)LCData != 1) )
            {
              v13 = 0;
            }
            _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v13);
            v11 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          }
          v14 = v11 == 1 ? v25.right - v10 - v9 : v9 + v25.left;
          WindowInBand = (HWND)CreateWindowInBand(
                                 128LL,
                                 L"MonitorNumberWindow",
                                 a3,
                                 0x80000000LL,
                                 v14,
                                 v25.bottom - v10 - 48 * ScaleFactorForView / 100,
                                 v10,
                                 v10,
                                 0LL,
                                 0LL,
                                 0LL,
                                 0LL,
                                 4);
          *v6 = WindowInBand;
          if ( WindowInBand )
          {
            SetWindowPos(WindowInBand, (HWND)1, 0, 0, 0, 0, 0x13u);
            ShowWindow(*v6, 4);
            UpdateWindow(*v6);
            if ( !SystemSettings::DataModel::IsSettingsAppHostMonitor(&v25, v16) )
            {
LABEL_27:
              SetTimer(*v6, 1uLL, 0x9C4u, 0LL);
              return;
            }
            pProvider = 0LL;
            Microsoft::WRL::ComPtr<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider>::InternalRelease((__int64 *)&pProvider);
            v17 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider,SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider,HWND__ * &,int &>(
                    (SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider **)&pProvider,
                    v6,
                    v22);
            v18 = retaddr;
            if ( v17 >= 0 )
            {
              v17 = UiaRaiseAutomationEvent(pProvider, 20000);
              v18 = retaddr;
              if ( v17 >= 0 )
              {
LABEL_26:
                Microsoft::WRL::ComPtr<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider>::InternalRelease((__int64 *)&pProvider);
                goto LABEL_27;
              }
              v19 = 372LL;
            }
            else
            {
              v19 = 370LL;
            }
            wil::details::in1diag3::_Log_Hr(
              v18,
              (void *)v19,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
              (const char *)(unsigned int)v17);
            goto LABEL_26;
          }
        }
      }
    }
  }
}
