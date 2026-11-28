/*
 * XREFs of ??$AsWeak@UIEnvironmentChangedEventHandler@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x18053294C
 * Callers:
 *     ?EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z @ 0x18003308C (-EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<SystemSettings::Environment::IEnvironmentChangedEventHandler>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v4; // ebx
  volatile int *v5; // rdx
  __int64 *v6; // rax
  __int64 v7; // rcx
  void (*v8)(void); // rax
  __int64 v9; // rcx
  void (*v10)(void); // rax
  __int64 v11; // rcx
  void (*v12)(void); // rax
  __int64 v13; // rcx
  char v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+20h] BYREF
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  v2 = *a1;
  v17 = 0LL;
  v4 = (*v2)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v17);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    if ( v4 >= 0 )
    {
      v6 = Microsoft::WRL::WeakRef::WeakRef(&v18, &v16);
      v5 = 0LL;
      if ( &v15 != (char *)v6 )
      {
        v5 = (volatile int *)*v6;
        *v6 = 0LL;
      }
      v7 = *a2;
      *a2 = (__int64)v5;
      if ( v7 )
      {
        v8 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
        if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v7,
            v5);
        else
          v8();
      }
      v9 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        v10 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v9,
            v5);
        else
          v10();
      }
      v4 = 0;
    }
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      v12 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
      if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v11,
          v5);
      else
        v12();
    }
  }
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v4;
}
