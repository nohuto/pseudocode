/*
 * XREFs of ?IsDomainTypeZoologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeZoologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 15) & 1;
}
