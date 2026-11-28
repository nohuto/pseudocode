/*
 * XREFs of ?GetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@MEAA_KXZ @ 0x180103C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting::GetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting *this)
{
  unsigned int v1; // ecx

  v1 = *(_DWORD *)(*((_QWORD *)this + 38) + 336LL);
  if ( v1 > 2 )
    return 0LL;
  else
    return v1;
}
