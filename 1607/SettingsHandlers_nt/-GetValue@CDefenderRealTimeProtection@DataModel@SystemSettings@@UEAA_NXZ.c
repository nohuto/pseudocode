/*
 * XREFs of ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231660
 * Callers:
 *     ??0CDefenderRealTimeProtection@DataModel@SystemSettings@@QEAA@XZ @ 0x180230070 (--0CDefenderRealTimeProtection@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x180231DF0 (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::GetValue(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this)
{
  BOOL *v1; // rdi
  CDataLayerBase *v3; // rcx
  bool v4; // zf
  BOOL v5; // eax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v1 = (BOOL *)((char *)this + 200);
  CDataLayerBase::GetValue(this, L"Real-Time Protection", L"DisableRealtimeMonitoring", &v7, (int *)this + 50);
  v4 = !*v1;
  *((_DWORD *)this + 51) = v4;
  v5 = !v4 && CDataLayerBase::IsEnabled(v3);
  v4 = v7 == 0;
  *v1 = v5;
  return v4;
}
