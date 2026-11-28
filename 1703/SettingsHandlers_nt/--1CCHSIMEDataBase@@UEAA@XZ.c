/*
 * XREFs of ??1CCHSIMEDataBase@@UEAA@XZ @ 0x18010009C
 * Callers:
 *     _CCHSPinyinIMEData::CCHSPinyinIMEData_::_1_::dtor$0 @ 0x1800FFB35 (_CCHSPinyinIMEData--CCHSPinyinIMEData_--_1_--dtor$0.c)
 *     _CCHSPinyinIMEData::_CCHSPinyinIMEData_::_1_::dtor$0 @ 0x180100153 (_CCHSPinyinIMEData--_CCHSPinyinIMEData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCHSIMEDataBase::~CCHSIMEDataBase(CCHSIMEDataBase *this)
{
  *(_QWORD *)this = &CCHSIMEDataBase::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
}
