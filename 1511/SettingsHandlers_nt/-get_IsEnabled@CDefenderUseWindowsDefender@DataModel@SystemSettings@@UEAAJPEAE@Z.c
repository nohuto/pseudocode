/*
 * XREFs of ?get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180200650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?IsUILockdown@CDataLayerBase@@QEAAEXZ @ 0x1801FD634 (-IsUILockdown@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::get_IsEnabled(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        bool *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  bool v4; // bl
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( ExpandEnvironmentStringsW(L"%programfiles%\\Windows Defender\\msascui.exe", Dst, 0x104u) - 1 > 0x103 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 0;
    if ( PathFileExistsW(Dst) )
      v4 = !CDataLayerBase::IsUILockdown(v3);
  }
  *a2 = v4;
  return 0LL;
}
