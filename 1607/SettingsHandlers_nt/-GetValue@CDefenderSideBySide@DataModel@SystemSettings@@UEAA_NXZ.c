/*
 * XREFs of ?GetValue@CDefenderSideBySide@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231760
 * Callers:
 *     ??0CDefenderSideBySide@DataModel@SystemSettings@@QEAA@XZ @ 0x180230178 (--0CDefenderSideBySide@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsDisableAntiSpyware@CDataLayerBase@@QEAAEXZ @ 0x180231DC0 (-IsDisableAntiSpyware@CDataLayerBase@@QEAAEXZ.c)
 */

char __fastcall SystemSettings::DataModel::CDefenderSideBySide::GetValue(
        SystemSettings::DataModel::CDefenderSideBySide *this)
{
  _DWORD *v1; // rbx
  char v2; // si
  CDataLayerBase *v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_DWORD *)((char *)this + 200);
  v2 = 0;
  v6 = 0;
  CDataLayerBase::GetValue(this, L".", L"PassiveMode", &v6, (int *)this + 50);
  *((_DWORD *)this + 51) = *v1 == 0;
  if ( !CDataLayerBase::IsDisableAntiSpyware(v4) )
    return v6 == 2;
  return v2;
}
