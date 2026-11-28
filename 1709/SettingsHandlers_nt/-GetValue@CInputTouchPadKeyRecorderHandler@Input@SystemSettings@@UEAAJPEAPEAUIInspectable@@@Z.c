/*
 * XREFs of ?GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180187FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::GetValue(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        struct IInspectable **a2)
{
  LSTATUS DWORD; // eax
  unsigned int v4; // ecx
  int UInt32; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            *(const WCHAR **)(*((_QWORD *)this + 12) + 24LL),
            &v9);
  v4 = v9;
  if ( DWORD < 0 )
    v4 = 0;
  v9 = v4;
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v4, a2);
  v6 = UInt32;
  if ( UInt32 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x52,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
    (const char *)(unsigned int)UInt32);
  return v6;
}
