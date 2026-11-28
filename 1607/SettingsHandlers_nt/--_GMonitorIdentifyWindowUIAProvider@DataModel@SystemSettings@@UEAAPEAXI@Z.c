/*
 * XREFs of ??_GMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E0AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *__fastcall SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::`scalar deleting destructor'(
        SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
