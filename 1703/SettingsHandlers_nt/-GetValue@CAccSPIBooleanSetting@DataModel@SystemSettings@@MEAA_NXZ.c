/*
 * XREFs of ?GetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180080EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::GetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this)
{
  __int64 v1; // rdi
  char v3; // bl

  v1 = *((_QWORD *)this + 10);
  v3 = *(_BYTE *)(v1 + 16);
  *((_DWORD *)this + 50) = *(_DWORD *)(v1 + 32);
  if ( SystemParametersInfoW(*(_DWORD *)(v1 + 24), *(_DWORD *)(v1 + 32), (char *)this + 200, 0) )
  {
    v3 = (*(_DWORD *)(v1 + 36) & *((_DWORD *)this + 51)) != 0;
    if ( *(_BYTE *)(v1 + 40) )
      return (*(_DWORD *)(v1 + 36) & *((_DWORD *)this + 51)) == 0;
  }
  return v3;
}
