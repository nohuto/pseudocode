/*
 * XREFs of ?get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801BABE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801BA308 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::get_IsEnabled(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        bool *a2)
{
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  CDataLayerBase::GetValue(this, L"UX Configuration", L"UILockdown", &v4, &v5);
  *a2 = (_BYTE)v4 == 0;
  return 0LL;
}
