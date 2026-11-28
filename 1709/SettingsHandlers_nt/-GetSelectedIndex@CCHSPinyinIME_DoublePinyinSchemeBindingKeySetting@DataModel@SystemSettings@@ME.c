/*
 * XREFs of ?GetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@MEAA_KXZ @ 0x180103BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::GetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting *this)
{
  int v1; // edx

  v1 = *(_DWORD *)(*((_QWORD *)this + 38) + 352LL);
  if ( v1 < 0 || v1 >= **((_DWORD **)this + 28) )
    return 0LL;
  else
    return *(int *)(*((_QWORD *)this + 38) + 352LL);
}
