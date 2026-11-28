/*
 * XREFs of ?IsDomainTypeGameEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGameEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 72) >> 1) & 1;
}
