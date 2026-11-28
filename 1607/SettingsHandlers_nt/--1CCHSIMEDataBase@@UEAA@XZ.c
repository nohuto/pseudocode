/*
 * XREFs of ??1CCHSIMEDataBase@@UEAA@XZ @ 0x180110FCC
 * Callers:
 *     ??1CCHSPinyinIMEData@@UEAA@XZ @ 0x18011100C (--1CCHSPinyinIMEData@@UEAA@XZ.c)
 *     ??_ECCHSIMEDataBase@@UEAAPEAXI@Z @ 0x180112890 (--_ECCHSIMEDataBase@@UEAAPEAXI@Z.c)
 *     ??_ECCHSWubiIMEData@@UEAAPEAXI@Z @ 0x180112910 (--_ECCHSWubiIMEData@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCHSIMEDataBase::~CCHSIMEDataBase(CCHSIMEDataBase *this)
{
  *(_QWORD *)this = &CCHSIMEDataBase::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
}
