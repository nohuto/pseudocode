/*
 * XREFs of ??1COemInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800171B8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OemInfo__ @ 0x1800478E0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_OemInfo__.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::COemInfo::~COemInfo(SystemSettings::DataModel::COemInfo *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180457FD8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180457FC0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180457FA8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180457F90);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180457F78);
}
