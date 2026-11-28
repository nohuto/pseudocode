/*
 * XREFs of ?GetActionDescription@CActionSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800587B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActionSetting::GetActionDescription(
        SystemSettings::DataModel::CActionSetting *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  int v9; // eax
  struct IInspectable **v10; // r8
  unsigned int v11; // ebx
  int ResourceStringValue; // eax
  unsigned int v13; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  try
  {
    *a2 = 0LL;
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, HSTRING *))(*(_QWORD *)this + 48LL))(
           this,
           string);
    v5 = v4;
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      v9 = StringCchPrintfW(Buffer, 260LL, L"%ws_ActionDescription", StringRawBuffer);
      v11 = v9;
      if ( v9 >= 0 )
      {
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)Buffer,
                                a2,
                                v10);
        v13 = ResourceStringValue;
        if ( ResourceStringValue >= 0 )
        {
          WindowsDeleteString(string[0]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x72B,
            (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)ResourceStringValue);
          WindowsDeleteString(string[0]);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x72A,
          (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v9);
        WindowsDeleteString(string[0]);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x724,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v4);
      WindowsDeleteString(string[0]);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x72F,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v6);
  }
  return result;
}
