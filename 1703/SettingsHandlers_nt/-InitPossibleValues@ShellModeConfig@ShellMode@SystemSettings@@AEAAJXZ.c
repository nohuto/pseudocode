/*
 * XREFs of ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x1800A8C74
 * Callers:
 *     ?GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800A8820 (-GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800A8A80 (-GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800A8D80 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(
        SystemSettings::ShellMode::ShellModeConfig *this)
{
  __int64 result; // rax
  __int64 v3; // rbp
  char *v4; // rbx
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8

  result = 0LL;
  if ( !*((_BYTE *)this + 272) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= 3 )
        break;
      v4 = (char *)this + 16 * v3 + 8 * (unsigned int)v3 + 200;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      *((_QWORD *)v4 + 1) = -1LL;
      v5 = (SystemSettings::DataModel *)(&SystemSettings::ShellMode::c_ShellModeConfigOptions)[v3];
      *((_QWORD *)v4 + 2) = -1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v5, (STRSAFE_LPWSTR *)v4, v6);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *((_BYTE *)this + 272) = 1;
  }
  return result;
}
