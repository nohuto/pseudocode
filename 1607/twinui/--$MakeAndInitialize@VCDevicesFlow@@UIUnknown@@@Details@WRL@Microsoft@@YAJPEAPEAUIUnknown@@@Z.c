/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlow@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804DB618
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DD010 (-CreateInstance@-$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CDevicesFlow@@QEAA@XZ @ 0x1804DC1D0 (--0CDevicesFlow@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIDevicesFlow@@U?$InterfaceList@UIDevicesFlowProvider@@U?$InterfaceList@VCFlowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804DCCFC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1804DCCFC.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIActionSpaceFlow@@U?$InterfaceList@UIApplicationInvocableFlow@@U?$InterfaceList@UIDevicesFlow@@U?$InterfaceList@UIDevicesFlowProvider@@U?$InterfaceList@VCFlowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804DD9F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIActionSpaceFlow@@U-$InterfaceList@UIAppl_ea_1804DD9F0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlow,IUnknown>(CDevicesFlow **a1)
{
  CDevicesFlow *v2; // rbx
  void *v3; // rax
  CDevicesFlow *v4; // rax
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  int CanCastTo; // edi
  CDevicesFlow *v8; // r8
  __int64 v9; // r9
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v3;
  if ( v3 )
  {
    v4 = CDevicesFlow::CDevicesFlow((CDevicesFlow *)v3);
    v11 = 0LL;
    *a1 = 0LL;
    v2 = v4;
    if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v5, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20) )
      {
        *a1 = v2;
      }
      else
      {
        if ( !InlineIsEqualGUID(v6, &GUID_f230b678_5fc3_49f4_94b4_afdc0ef9fa13) )
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                        (char *)v8 + 8,
                        v9,
                        a1);
          if ( CanCastTo < 0 )
            goto LABEL_12;
          goto LABEL_9;
        }
        *a1 = v8;
      }
      CanCastTo = 0;
LABEL_9:
      (*(void (__fastcall **)(CDevicesFlow *))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_12;
    }
    *a1 = v2;
    (*(void (__fastcall **)(CDevicesFlow *))(*(_QWORD *)v2 + 8LL))(v2);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_12:
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
  return (unsigned int)CanCastTo;
}
