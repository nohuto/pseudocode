/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x180132B1C
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x180132A80 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??0TouchpadGestureInputProvider@@QEAA@XZ @ 0x180132D9C (--0TouchpadGestureInputProvider@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180132F24 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITouchpadGestureInputProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801358F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITouchpadGestureInputProvider@@VNil@Details@WRL.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
        _QWORD *a1,
        struct ITouchpadGestureHandler **a2)
{
  TouchpadGestureInputProvider *v4; // rbx
  TouchpadGestureInputProvider *v5; // rax
  volatile int *v6; // rdx
  int v7; // edi
  __int64 (__fastcall *v8)(TouchpadGestureInputProvider *, GUID *, _QWORD *); // rax
  int Interface; // eax
  __int64 (__fastcall *v10)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (TouchpadGestureInputProvider *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = TouchpadGestureInputProvider::TouchpadGestureInputProvider(v5);
    v7 = TouchpadGestureInputProvider::RuntimeClassInitialize(v4, *a2);
    if ( v7 >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(TouchpadGestureInputProvider *, GUID *, _QWORD *))v4;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureInputProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureInputProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v4,
                      &GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                      a1);
      else
        Interface = v8(v4, &GUID_c002ba29_9967_4049_81f6_21894711c1a7, a1);
      v7 = Interface;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v4,
        v6);
    else
      ((void (__fastcall *)(TouchpadGestureInputProvider *))v10)(v4);
  }
  return (unsigned int)v7;
}
