/*
 * XREFs of ?OnSingletonDeinit@CLicenseSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x180196640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLicenseSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CLicenseSingleton *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  if ( *((_QWORD *)this + 24) )
    SLUnregisterWindowsEvent(L"msft:rm/event/licensingstatechanged");
  v2 = (void *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    UnregisterWait(v2);
    *((_QWORD *)this + 25) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 24) = 0LL;
  }
  if ( *((_QWORD *)this + 26) )
    SLUnregisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged");
  v4 = (void *)*((_QWORD *)this + 27);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 27) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 26);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 26) = 0LL;
  }
  operator delete(*((void **)this + 23));
}
