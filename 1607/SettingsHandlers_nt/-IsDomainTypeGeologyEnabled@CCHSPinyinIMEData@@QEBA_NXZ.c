/*
 * XREFs of ?IsDomainTypeGeologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 12) & 1;
}
