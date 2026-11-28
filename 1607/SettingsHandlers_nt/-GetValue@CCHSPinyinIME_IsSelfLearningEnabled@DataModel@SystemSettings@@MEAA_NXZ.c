/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180162250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011B854 (-SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *this)
{
  CCHSPinyinIMEData *v2; // rcx
  char v3; // dl

  v2 = (CCHSPinyinIMEData *)*((_QWORD *)this + 29);
  if ( *((_BYTE *)v2 + 101) )
    v3 = *((_BYTE *)v2 + 102);
  else
    v3 = 0;
  CCHSPinyinIMEData::SetSelfLearningEnabled(v2, v3);
  return *(_BYTE *)(*((_QWORD *)this + 29) + 97LL);
}
