/*
 * XREFs of ??$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnvironment@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x18008963C
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180032E78 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032F90 (-QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180035860 (-GetWeakReference@-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUHSTRING__@@@Collections@Found.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<SystemSettings::Environment::SettingsEnvironment>(
        SystemSettings::Environment::SettingsEnvironmentImpl *a1,
        __int64 *a2)
{
  __int64 (__fastcall **v2)(SystemSettings::Environment::SettingsEnvironmentImpl *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v4)(SystemSettings::Environment::SettingsEnvironmentImpl *, const struct _GUID *, void **); // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64, struct IUnknown *); // rax
  int WeakReference; // eax
  volatile int *v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct IUnknownVtbl *lpVtbl; // rcx
  void *v14; // rcx
  void (*v16)(void); // rax
  void (*v17)(void); // rax
  void (*v18)(void); // rax
  char v19; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown v20; // [rsp+50h] [rbp+20h] BYREF
  void *v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 v22; // [rsp+68h] [rbp+38h] BYREF

  v2 = *(__int64 (__fastcall ***)(SystemSettings::Environment::SettingsEnvironmentImpl *, const struct _GUID *, void **))a1;
  v21 = 0LL;
  v4 = *v2;
  if ( v4 == SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface )
    v5 = SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface(
           a1,
           &GUID_00000038_0000_0000_c000_000000000046,
           &v21);
  else
    v5 = v4(a1, &GUID_00000038_0000_0000_c000_000000000046, &v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v20.lpVtbl = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v21 + 24LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference )
      WeakReference = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference(
                        (__int64)v21,
                        &v20);
    else
      WeakReference = v7((__int64)v21, &v20);
    v6 = WeakReference;
    if ( WeakReference >= 0 )
    {
      v10 = Microsoft::WRL::WeakRef::WeakRef(&v22, (__int64 *)&v20);
      v9 = 0LL;
      if ( &v19 != (char *)v10 )
      {
        v9 = (volatile int *)*v10;
        *v10 = 0LL;
      }
      v11 = *a2;
      *a2 = (__int64)v9;
      if ( v11 )
      {
        v16 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
        if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v11,
            v9);
        else
          v16();
      }
      v12 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        v17 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
        if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v12,
            v9);
        else
          v17();
      }
      v6 = 0;
    }
    lpVtbl = v20.lpVtbl;
    if ( v20.lpVtbl )
    {
      v20.lpVtbl = 0LL;
      v18 = (void (*)(void))*((_QWORD *)lpVtbl->QueryInterface + 2);
      if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)lpVtbl,
          v9);
      else
        v18();
    }
  }
  v14 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v6;
}
