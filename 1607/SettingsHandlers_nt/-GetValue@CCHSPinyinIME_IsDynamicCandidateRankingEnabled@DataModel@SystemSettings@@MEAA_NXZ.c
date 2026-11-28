/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180162210
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011797C (-SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *this)
{
  CCHSPinyinIMEData *v2; // rcx
  char v3; // dl

  v2 = (CCHSPinyinIMEData *)*((_QWORD *)this + 29);
  if ( *((_BYTE *)v2 + 101) )
    v3 = *((_BYTE *)v2 + 103);
  else
    v3 = 0;
  CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(v2, v3);
  return *(_BYTE *)(*((_QWORD *)this + 29) + 96LL);
}
