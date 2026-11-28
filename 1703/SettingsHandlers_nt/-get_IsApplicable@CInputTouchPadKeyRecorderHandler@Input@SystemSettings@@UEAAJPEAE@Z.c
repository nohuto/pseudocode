/*
 * XREFs of ?get_IsApplicable@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801B1F30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        bool *a2)
{
  __int64 v2; // rdi
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v2 = *((_QWORD *)this + 10);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v2 + 32),
         &v5) >= 0 )
    *a2 = v5 == *(_DWORD *)(v2 + 44);
  return 0LL;
}
