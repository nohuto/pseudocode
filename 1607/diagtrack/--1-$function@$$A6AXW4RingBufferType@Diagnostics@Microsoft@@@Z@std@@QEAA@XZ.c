/*
 * XREFs of ??1?$function@$$A6AXW4RingBufferType@Diagnostics@Microsoft@@@Z@std@@QEAA@XZ @ 0x18007DEA8
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers_::_1_::dtor$0 @ 0x18005574F (_Microsoft--Diagnostics--CRingBufferEventStore--DoForApplicableRingBuffers_--_1_--dtor$0.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAX_N@Z @ 0x18000EE90 (-_Delete_this@-$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V-$allocator@H@std@@_NAEB.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::function<void (enum Microsoft::Diagnostics::RingBufferType)>::~function<void (enum Microsoft::Diagnostics::RingBufferType)>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  void (__fastcall *v4)(_QWORD *, char); // rax

  v3 = (_QWORD *)a1[7];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(void (__fastcall **)(_QWORD *, char))(*v3 + 32LL);
    if ( v4 == std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this )
      std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this(
        v3,
        a2);
    else
      v4(v3, a2);
    a1[7] = 0LL;
  }
}
