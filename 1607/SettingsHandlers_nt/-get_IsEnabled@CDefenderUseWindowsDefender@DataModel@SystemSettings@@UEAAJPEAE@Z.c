/*
 * XREFs of ?get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::get_IsEnabled(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        bool *a2)
{
  CDataLayerBase *v3; // rcx
  bool v4; // bl
  unsigned int v6; // [rsp+30h] [rbp-238h] BYREF
  int v7[3]; // [rsp+34h] [rbp-234h] BYREF
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( ExpandEnvironmentStringsW(L"%programfiles%\\Windows Defender\\msascui.exe", Dst, 0x104u) - 1 > 0x103 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 0;
    if ( PathFileExistsW(Dst) )
    {
      v6 = 0;
      CDataLayerBase::GetValue(v3, L"UX Configuration", L"UILockdown", &v6, v7);
      v4 = (_BYTE)v6 == 0;
    }
  }
  *a2 = v4;
  return 0LL;
}
