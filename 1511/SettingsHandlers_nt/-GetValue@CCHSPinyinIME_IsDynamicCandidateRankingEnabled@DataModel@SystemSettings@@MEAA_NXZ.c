/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180143430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010DF28 (-SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *this)
{
  CCHSPinyinIMEData *v2; // rcx
  char v3; // dl

  v2 = (CCHSPinyinIMEData *)*((_QWORD *)this + 27);
  if ( *((_BYTE *)v2 + 33) )
    v3 = *((_BYTE *)v2 + 35);
  else
    v3 = 0;
  CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(v2, v3);
  return *(_BYTE *)(*((_QWORD *)this + 27) + 28LL);
}
