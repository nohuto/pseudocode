/*
 * XREFs of ??_GDesktopRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x180455E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1RecentItem@Discover@PenWorkspace@@UEAA@XZ @ 0x180455D20 (--1RecentItem@Discover@PenWorkspace@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
PenWorkspace::Discover::DesktopRecentItem *__fastcall PenWorkspace::Discover::DesktopRecentItem::`scalar deleting destructor'(
        PenWorkspace::Discover::DesktopRecentItem *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  PenWorkspace::Discover::RecentItem::~RecentItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
