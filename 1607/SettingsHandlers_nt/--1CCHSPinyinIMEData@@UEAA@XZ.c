/*
 * XREFs of ??1CCHSPinyinIMEData@@UEAA@XZ @ 0x18011100C
 * Callers:
 *     ??_ECCHSPinyinIMEData@@UEAAPEAXI@Z @ 0x1801128D0 (--_ECCHSPinyinIMEData@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCHSPinyinIMEData::~CCHSPinyinIMEData(CCHSPinyinIMEData *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCHSPinyinIMEData::`vftable';
  v2 = (void *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
  CCHSIMEDataBase::~CCHSIMEDataBase(this);
}
