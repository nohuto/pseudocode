/*
 * XREFs of ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x18007B0EC
 * Callers:
 *     ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007B260 (-SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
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
  dword_180403CB0 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_180403CB0, 0);
  if ( v4 != ((dword_180403CB4 & a2) != 0) )
  {
    v6 = dword_180403CB4;
    if ( (_BYTE)v4 )
      v7 = a2 | dword_180403CB4;
    else
      v7 = ~a2 & dword_180403CB4;
    dword_180403CB4 = v7;
    if ( !SystemParametersInfoW(0x33u, 0x18u, &dword_180403CB0, 3u) )
    {
      dword_180403CB4 = v6;
      return (unsigned int)ResultFromKnownLastError();
    }
    v3 = 0;
    if ( !SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x33uLL, 0LL) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
