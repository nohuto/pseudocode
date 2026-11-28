/*
 * XREFs of ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800640CC
 * Callers:
 *     ?DoGenericAsyncWork@CActionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18005FC90 (-DoGenericAsyncWork@CActionSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180061C10 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D55C (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x18004D590 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$As@UICoreWindowInterop@@@?$ComPtr@UICoreWindow@Core@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreWindowInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E0854 (--$As@UICoreWindowInterop@@@-$ComPtr@UICoreWindow@Core@UI@Windows@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActionSetting::_InvokeInternal(
        SystemSettings::DataModel::CActionSetting *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // edi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // r14
  DWORD pdwDefaultLayout; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-30h] BYREF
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
        &WPP_283d5e25880334be84e261584381c7e0_Traceguids,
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
        &WPP_283d5e25880334be84e261584381c7e0_Traceguids,
        &asc_180387E10[479LL - v3],
        this);
  }
  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)v16, *((_DWORD *)this + 48));
  if ( *((_QWORD *)this + 25) )
  {
    v13 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow>::As<ICoreWindowInterop>((char *)this + 200, &v13);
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
                &WPP_283d5e25880334be84e261584381c7e0_Traceguids,
                &asc_180387E10[v6]);
            }
            if ( (int)GetScaleFactorForWindow(0LL, &v11) >= 0 )
              *((float *)this + 44) = (float)((float)(100 * Rect.right / v11)
                                            - (float)(*((float *)this + 46) + *((float *)this + 44)))
                                    - (float)(100 * Rect.left / v11);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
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
      &WPP_283d5e25880334be84e261584381c7e0_Traceguids,
      &asc_180387E10[v8],
      this,
      v4);
  }
  SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)v16);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v4;
}
