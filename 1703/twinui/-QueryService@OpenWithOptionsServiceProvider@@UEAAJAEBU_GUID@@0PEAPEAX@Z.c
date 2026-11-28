/*
 * XREFs of ?QueryService@OpenWithOptionsServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801CC430
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D410 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIObjectWithOpenWithFlags@@U?$InterfaceList@UIObjectWithAumIdOrPidForOpenWith@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C5FA4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801C5FA4.c)
 */

__int64 __fastcall OpenWithOptionsServiceProvider::QueryService(
        OpenWithOptionsServiceProvider *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  __int64 v5; // rax
  __int64 v6; // rax
  int CanCastTo; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v8; // r9
  const _GUID *v9; // r10
  const _GUID *v10; // rdx
  void **v11; // r8
  bool *v12; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::InterfaceList<IObjectWithAumIdOrPidForOpenWith,Microsoft::WRL::Details::Nil> > >,1,0> *v13; // r11

  v5 = *(_QWORD *)&serviceId->Data1 - *(_QWORD *)&IID_IObjectWithOpenWithFlags.Data1;
  if ( *(_QWORD *)&serviceId->Data1 == *(_QWORD *)&IID_IObjectWithOpenWithFlags.Data1 )
    v5 = *(_QWORD *)serviceId->Data4 - *(_QWORD *)IID_IObjectWithOpenWithFlags.Data4;
  if ( !v5 )
    goto LABEL_8;
  v6 = *(_QWORD *)&serviceId->Data1 - *(_QWORD *)&GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data1;
  if ( *(_QWORD *)&serviceId->Data1 == *(_QWORD *)&GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data1 )
    v6 = *(_QWORD *)serviceId->Data4 - *(_QWORD *)GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data4;
  if ( v6 )
  {
    return (unsigned int)IUnknown_QueryService(*(IUnknown **)&this[-1].m_pid, serviceId, riid, ppv);
  }
  else
  {
LABEL_8:
    *ppv = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppv = v8;
      v8->AddRef(v8);
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    v8,
                    v9,
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> **)ppv,
                    (bool *)v8);
      if ( CanCastTo >= 0
        || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::InterfaceList<IObjectWithAumIdOrPidForOpenWith,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                          v13,
                          v10,
                          v11,
                          v12),
            CanCastTo >= 0) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 8LL))(*ppv);
      }
    }
  }
  return (unsigned int)CanCastTo;
}
