/*
 * XREFs of ?GetActionDescription@CActionSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18005F620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActionSetting::GetActionDescription(
        SystemSettings::DataModel::CActionSetting *this,
        struct IInspectable **a2)
{
  int ResourceStringValue; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  PCWSTR StringRawBuffer; // rax
  struct IInspectable **v8; // r8
  HSTRING string[2]; // [rsp+20h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  ResourceStringValue = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, HSTRING *))(*(_QWORD *)this + 48LL))(
                          this,
                          string);
  v5 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    ResourceStringValue = StringCchPrintfW(Buffer, 260LL, L"%ws_ActionDescription", StringRawBuffer);
    v5 = ResourceStringValue;
    if ( ResourceStringValue >= 0 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)Buffer,
                              a2,
                              v8);
      v5 = ResourceStringValue;
      if ( ResourceStringValue >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 1763LL;
    }
    else
    {
      v6 = 1762LL;
    }
  }
  else
  {
    v6 = 1756LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)(unsigned int)ResourceStringValue);
LABEL_9:
  WindowsDeleteString(string[0]);
  return v5;
}
