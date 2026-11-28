/*
 * XREFs of ?GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B1DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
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
            *(const WCHAR **)(*((_QWORD *)this + 10) + 24LL),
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
    (void *)0x4E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
    (const char *)(unsigned int)UInt32);
  return v6;
}
