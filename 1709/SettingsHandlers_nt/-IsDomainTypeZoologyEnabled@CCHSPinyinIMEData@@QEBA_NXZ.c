/*
 * XREFs of ?IsDomainTypeZoologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801107F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeZoologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x8000LL) != 0;
}
