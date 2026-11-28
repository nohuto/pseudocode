/*
 * XREFs of ?GetSelectedIndex@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@MEAA_KXZ @ 0x180146EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::GetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 36);
  if ( *(_DWORD *)(v1 + 144) > 8u )
    return 0LL;
  else
    return *(int *)(v1 + 144);
}
