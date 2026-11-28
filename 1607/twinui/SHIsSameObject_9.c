/*
 * XREFs of SHIsSameObject_9 @ 0x1800E0B54
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800E2F2C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UISettingsProv.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIsSameObject_9(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  unsigned int v2; // ebx
  int (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  volatile int *v5; // rdx
  int v6; // edi
  void (*v7)(void); // rax
  void (*v8)(void); // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  if ( a1 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2 )
    return 1LL;
  v4 = *a1;
  v11 = 0LL;
  v10 = 0LL;
  if ( (*v4)(a1, &GUID_00000000_0000_0000_c000_000000000046, &v11) >= 0 )
  {
    v6 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v10);
    if ( v6 >= 0 )
    {
      v7 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v10,
          v5);
      else
        v7();
    }
    v8 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v11,
        v5);
    else
      v8();
    if ( v6 >= 0 && v11 == v10 )
      return 1;
  }
  return v2;
}
