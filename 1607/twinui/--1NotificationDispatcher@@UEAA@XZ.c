/*
 * XREFs of ??1NotificationDispatcher@@UEAA@XZ @ 0x1802BBF54
 * Callers:
 *     ??_ENotificationDispatcher@@UEAAPEAXI@Z @ 0x1802BC4C0 (--_ENotificationDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall NotificationDispatcher::~NotificationDispatcher(NotificationDispatcher *this)
{
  char *v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned int (__fastcall *v5)(__int64, volatile int *); // rax

  v2 = (char *)this + 40;
  if ( *((_QWORD *)this + 5) )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      do
      {
        v4 = *(_QWORD *)(*(_QWORD *)v2 + 8 * v3);
        if ( v4 )
        {
          *(_QWORD *)(*(_QWORD *)v2 + 8 * v3) = 0LL;
          v5 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v4 + 16LL);
          if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v4,
              (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          else
            ((void (__fastcall *)(__int64))v5)(v4);
        }
        ++v3;
      }
      while ( v3 < *((_QWORD *)v2 + 1) );
    }
    CoTaskMemFree(*(LPVOID *)v2);
    *(_QWORD *)v2 = 0LL;
  }
  *((_QWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
