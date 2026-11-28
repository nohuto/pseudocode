/*
 * XREFs of ??$MakeAndInitialize@VTabletModePositionerHandoffContext@@V1@AEAPEAUIAppLayout@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVTabletModePositionerHandoffContext@@AEAPEAUIAppLayout@@AEA_N@Z @ 0x180426DF0
 * Callers:
 *     ?TabletModePositionerHandoffContext_CreateInstance@@YAJPEAUIAppLayout@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18042701C (-TabletModePositionerHandoffContext_CreateInstance@@YAJPEAUIAppLayout@@_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VTabletModePositionerHandoffContext@@@WRL@Microsoft@@IEAAKXZ @ 0x180426EF4 (-InternalRelease@-$ComPtr@VTabletModePositionerHandoffContext@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@TabletModePositionerHandoffContext@@QEAAJPEAUIAppLayout@@_N@Z @ 0x180426F98 (-RuntimeClassInitialize@TabletModePositionerHandoffContext@@QEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModePositionerHandoffContext,TabletModePositionerHandoffContext,IAppLayout * &,bool &>(
        TabletModePositionerHandoffContext **result,
        IAppLayout **<args_0>,
        bool *<args_1>)
{
  TabletModePositionerHandoffContext *v6; // rax
  TabletModePositionerHandoffContext *ptr; // rbx
  int v8; // edi
  Microsoft::WRL::Details::ModuleBase *v9; // rcx
  Microsoft::WRL::ComPtr<TabletModePositionerHandoffContext> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<TabletModePositionerHandoffContext> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (TabletModePositionerHandoffContext *)operator new(0x20uLL, &std::nothrow);
  allocator.buffer_ = v6;
  ptr = v6;
  if ( v6 )
  {
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    v6->refcount_ = 1;
    v6->__vftable = (TabletModePositionerHandoffContext_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModePositionerHandoffContext>::`vftable';
    if ( v9 )
      v9->IncrementObjectCount(v9);
    object.ptr_ = ptr;
    ptr->__vftable = (TabletModePositionerHandoffContext_vtbl *)TabletModePositionerHandoffContext::`vftable';
    ptr->m_appLayout.ptr_ = 0LL;
    ptr->m_simpleRoundtrip = 0;
    v8 = TabletModePositionerHandoffContext::RuntimeClassInitialize(ptr, *<args_0>, *<args_1>);
    if ( v8 >= 0 )
    {
      if ( ptr )
      {
        _InterlockedIncrement(&ptr->refcount_);
        ptr = object.ptr_;
      }
      *result = ptr;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<TabletModePositionerHandoffContext>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
