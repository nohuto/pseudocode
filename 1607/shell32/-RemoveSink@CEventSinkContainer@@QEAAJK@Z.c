/*
 * XREFs of ?RemoveSink@CEventSinkContainer@@QEAAJK@Z @ 0x1802EB3F8
 * Callers:
 *     ?UnregisterForNotifications@CChangeNotify@@UEAAJK@Z @ 0x1802EBA70 (-UnregisterForNotifications@CChangeNotify@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x1802E96F4 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 *     ??_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z @ 0x1802E9CE8 (--_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CEventSinkContainer::RemoveSink(CEventSinkContainer *this, int a2)
{
  unsigned int v2; // ebx
  int v5; // ebp
  unsigned __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r8
  int v10; // [rsp+20h] [rbp-38h] BYREF
  CSafeServiceSite *v11; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    v7 = 0LL;
    while ( !v5 )
    {
      CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
        (CEventSinkContainer::EVENT_SINK_ENTRY *)&v10,
        (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)(v7 + *(_QWORD *)this));
      if ( v10 == a2 )
      {
        v5 = 1;
        if ( v6 < *((_QWORD *)this + 1) )
        {
          CEventSinkContainer::EVENT_SINK_ENTRY::`scalar deleting destructor'((CSafeServiceSite **)(v7 + *(_QWORD *)this));
          v8 = *((_QWORD *)this + 1);
          if ( v6 != v8 - 1 )
            memmove((void *)(v7 + *(_QWORD *)this), (const void *)(v7 + *(_QWORD *)this + 16), 16 * (v8 - v6) - 16);
          --*((_QWORD *)this + 1);
        }
      }
      else
      {
        v5 = 0;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
      ++v6;
      v7 += 16LL;
      if ( v6 >= *((_QWORD *)this + 1) )
      {
        if ( v5 )
          return v2;
        return (unsigned int)-2147024809;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
