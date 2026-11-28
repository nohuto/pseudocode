/*
 * XREFs of ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002F018
 * Callers:
 *     ?DoGenericAsyncWork@CActionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18002A8E0 (-DoGenericAsyncWork@CActionSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x18002CA30 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x18001A94C (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x18001A980 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$As@UICoreWindowInterop@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreWindowInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180028378 (--$As@UICoreWindowInterop@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActionSetting::_InvokeInternal(
        SystemSettings::DataModel::CActionSetting *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  int v4; // ebx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // r15
  int v10; // [rsp+30h] [rbp-50h] BYREF
  DWORD pdwDefaultLayout; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+58h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-20h] BYREF

  v12 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_e479fb77cdfac89461f40c867d406413_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_e479fb77cdfac89461f40c867d406413_Traceguids,
        &asc_1802F5290[479LL - v3],
        this);
  }
  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)v16, *((_DWORD *)this + 44));
  if ( *((_QWORD *)this + 23) )
  {
    v13 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<ICoreWindowInterop>((_QWORD *)this + 23, &v13);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v13 + 24LL))(v13, &hWnd);
      if ( v4 >= 0 )
      {
        if ( GetWindowRect(hWnd, &Rect) )
        {
          pdwDefaultLayout = 0;
          GetProcessDefaultLayout(&pdwDefaultLayout);
          if ( pdwDefaultLayout == 1 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              v5 = 5 * (*Value + 1);
              if ( v5 > 0x1E1 )
                v6 = 0LL;
              else
                v6 = 479LL - v5;
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xEu,
                &WPP_e479fb77cdfac89461f40c867d406413_Traceguids,
                &asc_1802F5290[v6]);
            }
            if ( (int)GetScaleFactorForWindow(0LL, &v10) >= 0 )
              *((float *)this + 40) = (float)((float)(100 * Rect.right / v10)
                                            - (float)(*((float *)this + 42) + *((float *)this + 40)))
                                    - (float)(100 * Rect.left / v10);
          }
        }
        v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, HWND))(*(_QWORD *)this + 208LL))(
               this,
               hWnd);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, _QWORD))(*(_QWORD *)this + 208LL))(
           this,
           0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_e479fb77cdfac89461f40c867d406413_Traceguids,
      &asc_1802F5290[v8],
      this,
      v4);
  }
  SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)v16);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v4;
}
