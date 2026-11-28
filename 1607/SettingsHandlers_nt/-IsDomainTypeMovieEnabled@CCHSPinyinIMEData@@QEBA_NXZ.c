/*
 * XREFs of ?IsDomainTypeMovieEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMovieEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 72) >> 4) & 1;
}
