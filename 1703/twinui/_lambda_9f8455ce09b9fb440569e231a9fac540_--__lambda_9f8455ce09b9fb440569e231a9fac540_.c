/*
 * XREFs of _lambda_9f8455ce09b9fb440569e231a9fac540_::__lambda_9f8455ce09b9fb440569e231a9fac540_ @ 0x180373218
 * Callers:
 *     _PenWorkspace::Discover::WinRTRecentItem::Activate_::_1_::dtor$4 @ 0x1803735A4 (_PenWorkspace--Discover--WinRTRecentItem--Activate_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall lambda_9f8455ce09b9fb440569e231a9fac540_::__lambda_9f8455ce09b9fb440569e231a9fac540_(__int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1);
}
