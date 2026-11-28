/*
 * XREFs of ??1ErrorToastInfo@@QEAA@XZ @ 0x1803BAF84
 * Callers:
 *     ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x1803BAFE0 (--_GCRunningShareUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall ErrorToastInfo::~ErrorToastInfo(ErrorToastInfo *this)
{
  _TP_TIMER *ptpTimer; // rcx
  TIMER_INFO *obj; // rcx

  ptpTimer = this->ptpTimer;
  if ( ptpTimer )
  {
    WaitForThreadpoolTimerCallbacks(ptpTimer, 1);
    CloseThreadpoolTimer(this->ptpTimer);
    this->ptpTimer = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->spszErrorItem);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->spszErrorApp);
  obj = this->spTimerInfo._obj;
  this->spTimerInfo._obj = 0LL;
  operator delete(obj);
}
