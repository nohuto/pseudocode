/*
 * XREFs of ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x180482D1C
 * Callers:
 *     ??_ECNotificationDispatcher@@UEAAPEAXI@Z @ 0x180482D90 (--_ECNotificationDispatcher@@UEAAPEAXI@Z.c)
 *     ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z @ 0x180482DE0 (--_ECNotificationDispatcherBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18038E2EC (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall CNotificationDispatcherBase::~CNotificationDispatcherBase(CNotificationDispatcherBase *this)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)this = &CNotificationDispatcherBase::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 1) = &CNotificationDispatcherBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  if ( *((_QWORD *)this + 6) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
      Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)this + 6)
                                                                                            + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
}
