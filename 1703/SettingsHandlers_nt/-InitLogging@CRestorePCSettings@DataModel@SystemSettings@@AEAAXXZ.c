/*
 * XREFs of ?InitLogging@CRestorePCSettings@DataModel@SystemSettings@@AEAAXXZ @ 0x18016847C
 * Callers:
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x180167FE4 (--0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CRestorePCSettings::InitLogging(
        SystemSettings::DataModel::CRestorePCSettings *this)
{
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF

  memset_0(Dst, 0, 0x208uLL);
  if ( ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Recovery", Dst, 0x104u) )
  {
    CreateDirectoryW(Dst, 0LL);
    WdsInitialize(L"Recoverysettings", 1LL, Dst, Dst, 50393088, 0, 0LL);
  }
}
