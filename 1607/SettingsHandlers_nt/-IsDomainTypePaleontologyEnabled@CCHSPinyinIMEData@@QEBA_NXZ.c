/*
 * XREFs of ?IsDomainTypePaleontologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePaleontologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 17) & 1;
}
