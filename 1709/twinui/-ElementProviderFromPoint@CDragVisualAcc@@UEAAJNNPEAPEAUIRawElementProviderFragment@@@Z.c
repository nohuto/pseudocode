/*
 * XREFs of ?ElementProviderFromPoint@CDragVisualAcc@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x18045E900
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRawElementProviderSimple@@UIRawElementProviderFragment@@UIRawElementProviderFragmentRoot@@UIDragProvider@@UIDragVisualAcc@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRawElementProviderSimple@@UIRawElementProviderFragment@@UIRawElementProviderFragmentRoot@@UIDragProvider@@UIDragVisualAcc@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18045E198 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIR_ea_18045E198.c)
 */

__int64 __fastcall CDragVisualAcc::ElementProviderFromPoint(
        CDragVisualAcc *this,
        long double x,
        long double y,
        IRawElementProviderFragment **ppRetVal)
{
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rbp
  int v7; // ebx
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IRawElementProviderFragment **); // rcx
  tagPOINT pt; // [rsp+40h] [rbp+8h]

  *ppRetVal = 0LL;
  rgBuckets = this->_htAppNames._rgBuckets;
  v7 = -2147220991;
  if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisualAcc>::IDragVisualAcc::IAppLayoutItemAcc::IUnknown::__vftable) != 2 )
    return (unsigned int)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>>(
                           (CDragVisualAcc *)((char *)this - 16),
                           &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
                           (void **)ppRetVal);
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
      v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IRawElementProviderFragment **))(*(_QWORD *)&this->_htAppNames._cFreedBuckets
                                                                                       + 8 * v8);
      v7 = (**v10)(v10, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, ppRetVal);
    }
    ++v8;
  }
  while ( v7 < 0 );
  if ( v7 < 0 )
    return (unsigned int)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>>(
                           (CDragVisualAcc *)((char *)this - 16),
                           &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
                           (void **)ppRetVal);
  return (unsigned int)v7;
}
