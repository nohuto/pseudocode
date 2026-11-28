/*
 * XREFs of ?IsDomainTypeGeologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801547D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 12) & 1;
}
