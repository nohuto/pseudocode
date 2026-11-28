/*
 * XREFs of ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180067240
 * Callers:
 *     ?DoGenericAsyncWork@CActionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800583F0 (-DoGenericAsyncWork@CActionSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180061C50 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180049F28 (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x180049F58 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     ??$As@UICoreWindowInterop@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreWindowInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004FFB0 (--$As@UICoreWindowInterop@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActionSetting::_InvokeInternal(
        SystemSettings::DataModel::CActionSetting *this)
{
  int v2; // edi
  __int64 v3; // rdx
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-48h] BYREF
  DWORD pdwDefaultLayout; // [rsp+24h] [rbp-44h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]
  tagRECT Rect; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = -2LL;
  try
  {
    SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)v10, *((_DWORD *)this + 52));
    if ( *((_QWORD *)this + 27) )
    {
      v8 = 0LL;
      v2 = Microsoft::WRL::ComPtr<IInspectable>::As<ICoreWindowInterop>((_QWORD *)this + 27, &v8);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 24LL))(v8, &hWnd);
        if ( v2 >= 0 )
        {
          if ( GetWindowRect(hWnd, &Rect) )
          {
            pdwDefaultLayout = 0;
            GetProcessDefaultLayout(&pdwDefaultLayout);
            if ( pdwDefaultLayout == 1 && (int)GetScaleFactorForWindow(0LL, &v6) >= 0 )
              *((float *)this + 48) = (float)((float)(100 * Rect.right / v6)
                                            - (float)(*((float *)this + 50) + *((float *)this + 48)))
                                    - (float)(100 * Rect.left / v6);
          }
          v2 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, HWND))(*(_QWORD *)this + 208LL))(
                 this,
                 hWnd);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, _QWORD))(*(_QWORD *)this + 208LL))(
             this,
             0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)v10, v3);
    result = (unsigned int)v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x76E,
                           (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v4);
  }
  return result;
}
