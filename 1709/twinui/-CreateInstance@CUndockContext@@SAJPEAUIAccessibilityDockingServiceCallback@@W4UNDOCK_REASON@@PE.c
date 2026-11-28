/*
 * XREFs of ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x18016546C
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1801671A4 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18016544C (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUndockContext::CreateInstance(
        IAccessibilityDockingServiceCallback *pCallback,
        UNDOCK_REASON undockReason,
        CUndockContext **ppUndockContext)
{
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v6; // rax
  CUndockContext *v7; // rbx
  __int64 v8; // rcx
  signed int v9; // edi
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v11; // rcx
  MARSHAL_KIND v13; // [rsp+50h] [rbp+18h] BYREF
  IUnknown *v14; // [rsp+58h] [rbp+20h] BYREF

  *ppUndockContext = 0LL;
  v6 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new(0x10uLL, &std::nothrow);
  v7 = (CUndockContext *)v6;
  if ( v6 )
  {
    Microsoft::WRL::WeakRef::WeakRef(v6);
    *(_DWORD *)(v8 + 8) = undockReason;
  }
  else
  {
    v7 = 0LL;
  }
  v9 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    ptr = v7->marshalHelper._spMarshaledInterface._spMarshal.ptr_;
    v13 = MK_WEAK;
    v14 = pCallback;
    if ( ptr )
    {
      v7->marshalHelper._spMarshaledInterface._spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v11 = v7->marshalHelper._spMarshaledInterface._spMarshal.ptr_;
    if ( v7->marshalHelper._spMarshaledInterface._spMarshal.ptr_ )
    {
      v7->marshalHelper._spMarshaledInterface._spMarshal.ptr_ = 0LL;
      v11->Release(v11);
    }
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v7->marshalHelper._spMarshaledInterface._spMarshal.ptr_,
           &GUID_157733fd_a592_42e5_b594_248468c5a81b,
           &v14,
           &v13);
    if ( v9 < 0 )
      CUndockContext::`scalar deleting destructor'(v7);
    else
      *ppUndockContext = v7;
  }
  return (unsigned int)v9;
}
