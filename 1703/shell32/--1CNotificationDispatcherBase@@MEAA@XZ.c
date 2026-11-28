/*
 * XREFs of ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1804806E0
 * Callers:
 *     ??_ECNotificationDispatcher@@UEAAPEAXI@Z @ 0x180480750 (--_ECNotificationDispatcher@@UEAAPEAXI@Z.c)
 *     ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z @ 0x1804807A0 (--_ECNotificationDispatcherBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1802D6844 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall CNotificationDispatcherBase::~CNotificationDispatcherBase(CNotificationDispatcherBase *this)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)this = &CNotificationDispatcherBase::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 1) = &CNotificationDispatcherBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INotificationDispatcher,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( *((_QWORD *)this + 5) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
      Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)this + 5)
                                                                                            + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 5));
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
}
