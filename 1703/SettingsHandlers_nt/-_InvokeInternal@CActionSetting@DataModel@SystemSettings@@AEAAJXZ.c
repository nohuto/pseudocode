/*
 * XREFs of ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006DBA0
 * Callers:
 *     ?DoGenericAsyncWork@CActionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18005F180 (-DoGenericAsyncWork@CActionSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800688B0 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180051D34 (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x180051D64 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     ??$As@UICoreWindowInterop@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreWindowInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180057BF8 (--$As@UICoreWindowInterop@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActionSetting::_InvokeInternal(
        SystemSettings::DataModel::CActionSetting *this)
{
  int v2; // edi
  DWORD pdwDefaultLayout; // [rsp+20h] [rbp-40h] BYREF
  int v5; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  tagRECT Rect; // [rsp+48h] [rbp-18h] BYREF

  v9 = -2LL;
  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)v8, *((_DWORD *)this + 48));
  if ( *((_QWORD *)this + 25) )
  {
    v6 = 0LL;
    v2 = Microsoft::WRL::ComPtr<IInspectable>::As<ICoreWindowInterop>((_QWORD *)this + 25, &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v6 + 24LL))(v6, &hWnd);
      if ( v2 >= 0 )
      {
        if ( GetWindowRect(hWnd, &Rect) )
        {
          pdwDefaultLayout = 0;
          GetProcessDefaultLayout(&pdwDefaultLayout);
          if ( pdwDefaultLayout == 1 && (int)GetScaleFactorForWindow(0LL, &v5) >= 0 )
            *((float *)this + 44) = (float)((float)(100 * Rect.right / v5)
                                          - (float)(*((float *)this + 46) + *((float *)this + 44)))
                                  - (float)(100 * Rect.left / v5);
        }
        v2 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, HWND))(*(_QWORD *)this + 208LL))(
               this,
               hWnd);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, _QWORD))(*(_QWORD *)this + 208LL))(
           this,
           0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)v8);
  return (unsigned int)v2;
}
