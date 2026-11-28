/*
 * XREFs of ?GetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@MEAA_KXZ @ 0x180146DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting::GetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting *this)
{
  int v1; // edx

  v1 = *(_DWORD *)(*((_QWORD *)this + 36) + 344LL);
  if ( v1 < 0 || v1 >= **((_DWORD **)this + 26) )
    return 0LL;
  else
    return *(int *)(*((_QWORD *)this + 36) + 344LL);
}
