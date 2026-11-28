/*
 * XREFs of ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x18007933C
 * Callers:
 *     ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800794B0 (-SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetFlagValue(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        int a2,
        unsigned __int8 a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  int v6; // ebx
  int v7; // r9d

  v3 = 1;
  v4 = a3;
  dword_1803B7200 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_1803B7200, 0);
  if ( v4 != ((dword_1803B7204 & a2) != 0) )
  {
    v6 = dword_1803B7204;
    if ( (_BYTE)v4 )
      v7 = a2 | dword_1803B7204;
    else
      v7 = ~a2 & dword_1803B7204;
    dword_1803B7204 = v7;
    if ( !SystemParametersInfoW(0x33u, 0x18u, &dword_1803B7200, 3u) )
    {
      dword_1803B7204 = v6;
      return (unsigned int)ResultFromKnownLastError();
    }
    v3 = 0;
    if ( !SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x33uLL, 0LL) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
