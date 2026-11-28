/*
 * XREFs of ??_ECCHSPinyinIMEData@@UEAAPEAXI@Z @ 0x1801128D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIMEData@@UEAA@XZ @ 0x18011100C (--1CCHSPinyinIMEData@@UEAA@XZ.c)
 */

CCHSPinyinIMEData *__fastcall CCHSPinyinIMEData::`vector deleting destructor'(CCHSPinyinIMEData *this, char a2)
{
  CCHSPinyinIMEData::~CCHSPinyinIMEData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
