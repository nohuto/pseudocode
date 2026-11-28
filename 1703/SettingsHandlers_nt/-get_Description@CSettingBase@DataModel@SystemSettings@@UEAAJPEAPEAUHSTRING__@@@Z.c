/*
 * XREFs of ?get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006F870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_Description(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING *a2)
{
  __int64 v4; // rax
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  PCWSTR StringRawBuffer; // rax
  HSTRING *v9; // r8
  HSTRING string[2]; // [rsp+20h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  if ( !v4 || !*(_QWORD *)(v4 + 32) )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, HSTRING *))(*(_QWORD *)this + 48LL))(
                           this,
                           string);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 638LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string[0]);
      string[0] = 0LL;
      return v6;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    ResourceStringById = StringCchPrintfW(Buffer, 260LL, L"%sDescription", StringRawBuffer);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 643LL;
      goto LABEL_9;
    }
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)Buffer, a2, v9);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 645LL;
      goto LABEL_9;
    }
    WindowsDeleteString(string[0]);
    string[0] = 0LL;
  }
  return 0LL;
}
