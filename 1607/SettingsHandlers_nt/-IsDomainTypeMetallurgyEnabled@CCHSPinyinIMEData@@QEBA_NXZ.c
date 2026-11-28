/*
 * XREFs of ?IsDomainTypeMetallurgyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMetallurgyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 44) & 1LL;
}
