/*
 * XREFs of ?ElementProviderFromPoint@CDragVisualAcc@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x1804980D0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIDragVisualAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180497FE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180497FE0.c)
 */

__int64 __fastcall CDragVisualAcc::ElementProviderFromPoint(
        CDragVisualAcc *this,
        long double x,
        long double y,
        IUnknown **ppRetVal)
{
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // r14
  int CanCastTo; // ebx
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IUnknown **); // rcx
  const _GUID *v11; // rcx
  IRawElementProviderFragment *v12; // r8
  const _GUID *v13; // rcx
  __int64 v14; // r8
  const _GUID *v15; // rdx
  bool *v16; // r9
  tagPOINT pt; // [rsp+40h] [rbp+8h]

  *ppRetVal = 0LL;
  rgBuckets = this->_htAppNames._rgBuckets;
  CanCastTo = -2147220991;
  if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>,1,0>::IDragVisualAcc::IAppLayoutItemAcc::IUnknown::__vftable) != 2 )
    goto LABEL_8;
  v8 = 0LL;
  do
  {
    if ( v8 >= (unsigned __int64)rgBuckets )
      break;
    v9 = *(_QWORD *)(*(_QWORD *)&this->_htAppNames._cFreedBuckets + 8 * v8);
    pt.y = (int)y;
    pt.x = (int)x;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)v9 + 32LL))(v9, pt) )
    {
      v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(*(_QWORD *)&this->_htAppNames._cFreedBuckets
                                                                    + 8 * v8);
      CanCastTo = (**v10)(v10, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, ppRetVal);
    }
    ++v8;
  }
  while ( CanCastTo < 0 );
  if ( CanCastTo < 0 )
  {
LABEL_8:
    *ppRetVal = 0LL;
    if ( InlineIsEqualGUID(&GUID_f7063da8_8359_439c_9297_bbc5299a7d87, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppRetVal = v12;
      v12->AddRef(v12);
      return 0;
    }
    if ( InlineIsEqualGUID(v11, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c)
      || InlineIsEqualGUID(v13, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87) )
    {
      *ppRetVal = (IUnknown *)v14;
      CanCastTo = 0;
LABEL_13:
      (*ppRetVal)->AddRef(*ppRetVal);
      return (unsigned int)CanCastTo;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                  (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil> > >,1,0> *)(v14 + 8),
                  v15,
                  (void **)ppRetVal,
                  v16);
    if ( CanCastTo >= 0 )
      goto LABEL_13;
  }
  return (unsigned int)CanCastTo;
}
