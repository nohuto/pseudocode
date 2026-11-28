/*
 * XREFs of ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4RingBufferType@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18000EDBC
 * Callers:
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000D5D4 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 * Callees:
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x18000EE48 (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 *     ?_Delete_this@?$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAX_N@Z @ 0x18000EE90 (-_Delete_this@-$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V-$allocator@H@std@@_NAEB.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  void (__fastcall *v6)(__int64, __int64); // rax

  switch ( (_BYTE)a2 )
  {
    case 0:
      std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()(a3, 1LL);
      v4 = 0LL;
LABEL_3:
      std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()(a3, v4);
      break;
    case 1:
      v4 = 2LL;
      goto LABEL_3;
    case 2:
      v4 = 3LL;
      goto LABEL_3;
  }
  v5 = *(_QWORD *)(a3 + 56);
  if ( v5 )
  {
    LOBYTE(a2) = v5 != a3;
    v6 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL);
    if ( (char *)v6 == (char *)std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this )
      std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this(
        v5,
        a2);
    else
      v6(v5, a2);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
}
