/*
 * XREFs of ?get_IsSetByGroupPolicy@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232740
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSideBySide::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CDefenderSideBySide *this,
        unsigned __int8 *a2)
{
  CDataLayerBase *v3; // rcx
  BOOL v4; // ebx
  int v6; // [rsp+58h] [rbp+28h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+38h] BYREF

  v7 = 0;
  v6 = 0;
  *a2 = 0;
  v8 = 1;
  CDataLayerBase::GetValue(this, L".", L"DisableSpecialRunningModes", &v7, &v6);
  v4 = !v6 && v7 - 2 <= 1;
  v6 = 0;
  CDataLayerBase::GetValue(v3, L".", L"DisableAntiSpyware", &v8, &v6);
  if ( v8 && !v6 || v4 )
    *a2 = 1;
  return 0LL;
}
