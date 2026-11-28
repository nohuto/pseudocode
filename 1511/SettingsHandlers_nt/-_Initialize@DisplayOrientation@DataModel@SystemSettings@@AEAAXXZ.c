/*
 * XREFs of ?_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CA53C
 * Callers:
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1D00 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C7BD0 (-SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ @ 0x1800C9E48 (-_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 *     SHRegSubKeyExistsW @ 0x180216858 (SHRegSubKeyExistsW.c)
 */

void __fastcall SystemSettings::DataModel::DisplayOrientation::_Initialize(
        SystemSettings::DataModel::DisplayOrientation *this)
{
  wchar_t **v2; // rsi
  int v3; // edi
  unsigned int v4[4]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !*((_BYTE *)this + 217) )
  {
    if ( (unsigned int)SHRegSubKeyExistsW() )
    {
      *((_DWORD *)this + 55) = 0;
      v2 = off_180303A90;
      v3 = 0;
      do
      {
        if ( (int)StringCchPrintfW(
                    v5,
                    260LL,
                    L"System\\CurrentControlSet\\Control\\TabletPC\\DisplayOrientations\\%s",
                    *v2) >= 0
          && (int)SHRegGetDWORDW(-2147483646LL, v5, L"OrientationMode", v4) >= 0
          && v4[0] < 4 )
        {
          *((_DWORD *)this + 55) |= dword_180303A80[v4[0]];
        }
        ++v3;
        ++v2;
      }
      while ( (unsigned __int64)v3 < 4 );
    }
    *((_BYTE *)this + 217) = 1;
  }
}
