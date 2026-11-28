/*
 * XREFs of ?GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18018B230
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           (const WCHAR *)L"RotateEnabled",
           &v2) < 0
      || v2 != 0;
}
