/*
 * XREFs of ??$MakeAndInitialize@VAgileApplicationViewChangeListenerConverter@@UIApplicationViewChangeListener@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewChangeListener@@AEAPEAU3@@Z @ 0x180186FB0
 * Callers:
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ??$MakeAndInitialize@VAgileApplicationViewChangeListenerConverter@@UIApplicationViewChangeListener@@AEAPEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@012@AEAPEAUIApplicationViewChangeListener@@@Z @ 0x180186F7C (--$MakeAndInitialize@VAgileApplicationViewChangeListenerConverter@@UIApplicationViewChangeListen.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008F110 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewChangeListener@@U-$InterfaceList@VFtmB.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008F180 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIApplicationViewChangeListener@@U-$InterfaceLis.c)
 *     ??0AgileApplicationViewChangeListenerConverter@@QEAA@XZ @ 0x18008F3F0 (--0AgileApplicationViewChangeListenerConverter@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AgileApplicationViewChangeListenerConverter@@QEAAJPEAUIApplicationViewChangeListener@@@Z @ 0x180090298 (-RuntimeClassInitialize@AgileApplicationViewChangeListenerConverter@@QEAAJPEAUIApplicationViewCh.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AgileApplicationViewChangeListenerConverter,IApplicationViewChangeListener,IApplicationViewChangeListener * &>(
        void **a1,
        struct IApplicationViewChangeListener **a2)
{
  AgileApplicationViewChangeListenerConverter *v4; // rbx
  AgileApplicationViewChangeListenerConverter *v5; // rax
  volatile int *v6; // rdx
  int v7; // edi
  __int64 (__fastcall *v8)(__int64, __int64, void **); // rax
  int Interface; // eax
  unsigned int (__fastcall *v10)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (AgileApplicationViewChangeListenerConverter *)operator new(
                                                        0x68uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = AgileApplicationViewChangeListenerConverter::AgileApplicationViewChangeListenerConverter(v5);
    v7 = AgileApplicationViewChangeListenerConverter::RuntimeClassInitialize(v4, *a2);
    if ( v7 >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(__int64, __int64, void **))v4;
      if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v4,
                      (__int64)&GUID_727f9e97_76ee_497b_a942_b6371328485c,
                      a1);
      else
        Interface = v8((__int64)v4, (__int64)&GUID_727f9e97_76ee_497b_a942_b6371328485c, a1);
      v7 = Interface;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
  {
    v10 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v4,
        v6);
    else
      ((void (__fastcall *)(AgileApplicationViewChangeListenerConverter *))v10)(v4);
  }
  return (unsigned int)v7;
}
