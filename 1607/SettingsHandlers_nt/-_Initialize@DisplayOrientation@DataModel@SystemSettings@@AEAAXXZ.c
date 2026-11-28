/*
 * XREFs of ?_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C5C50
 * Callers:
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE710 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C3A20 (-SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ @ 0x1800C591C (-_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     SHRegSubKeyExistsW @ 0x1802853A8 (SHRegSubKeyExistsW.c)
 */

void __fastcall SystemSettings::DataModel::DisplayOrientation::_Initialize(
        SystemSettings::DataModel::DisplayOrientation *this)
{
  wchar_t **v2; // rsi
  int v3; // edi
  unsigned int v4[4]; // [rsp+20h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !*((_BYTE *)this + 233) )
  {
    if ( (unsigned int)SHRegSubKeyExistsW(this, L"System\\CurrentControlSet\\Control\\TabletPC\\DisplayOrientations") )
    {
      *((_DWORD *)this + 59) = 0;
      v2 = off_180326FF8;
      v3 = 0;
      do
      {
        if ( (int)StringCchPrintfW(
                    Buffer,
                    260LL,
                    L"System\\CurrentControlSet\\Control\\TabletPC\\DisplayOrientations\\%s",
                    *v2) >= 0
          && SHRegGetDWORD(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"OrientationMode", v4) >= 0
          && v4[0] < 4 )
        {
          *((_DWORD *)this + 59) |= dword_1803920B8[v4[0]];
        }
        ++v3;
        ++v2;
      }
      while ( (unsigned __int64)v3 < 4 );
    }
    *((_BYTE *)this + 233) = 1;
  }
}
