/*
 * XREFs of ?get_IsEnabled@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011CBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::get_IsEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *this,
        bool *a2)
{
  unsigned __int8 v2; // r8

  v2 = *(_BYTE *)(*((_QWORD *)this + 31) + 158LL);
  *a2 = v2;
  if ( v2 )
    *a2 = *(_DWORD *)(*((_QWORD *)this + 31) + 140LL) == 0;
  return 0LL;
}
