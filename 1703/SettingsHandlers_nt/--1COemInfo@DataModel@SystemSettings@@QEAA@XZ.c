/*
 * XREFs of ??1COemInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18001A658
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OemInfo__ @ 0x18004ADF0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_OemInfo__.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::COemInfo::~COemInfo(SystemSettings::DataModel::COemInfo *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1804100F8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1804100E0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1804100C8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1804100B0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180410098);
}
