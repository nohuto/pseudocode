/*
 * XREFs of ?GetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18006DBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::COverlappedContentSetting::GetValue(
        SystemSettings::DataModel::COverlappedContentSetting *this)
{
  char v1; // bl
  BOOL v2; // eax
  BOOL pvParam; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  pvParam = *(_BYTE *)(*((_QWORD *)this + 12) + 16LL) != 0;
  if ( SystemParametersInfoW(0x1040u, 0, &pvParam, 0) )
  {
    if ( !pvParam )
      return 1;
    v2 = 0;
  }
  else
  {
    v2 = pvParam;
  }
  if ( v2 )
    return 1;
  return v1;
}
