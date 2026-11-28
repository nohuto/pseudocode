/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18015FF2C
 * Callers:
 *     _MsaWindowManagerImpl::RegisterBackgroundExecution_::_1_::dtor$2 @ 0x1802E5554 (_MsaWindowManagerImpl--RegisterBackgroundExecution_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *this)
{
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(this);
}
