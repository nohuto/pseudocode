/*
 * XREFs of ??1COemInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18000B8A4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OemInfo__ @ 0x180018910 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_OemInfo__.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::COemInfo::~COemInfo(SystemSettings::DataModel::COemInfo *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpSrc);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803A7018);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803A7000);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803A6FE8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803A6FD0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803A6FB8);
}
