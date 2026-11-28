/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrottleProducerInfo@23@@Z @ 0x18015D7D8
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?begin@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x18002973C (-begin@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBAAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@XZ @ 0x1800C8504 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CA540 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 *     ?end@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@2@XZ @ 0x1800FD960 (-end@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$pai.c)
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBuffer *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  __int64 i; // rbx
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  __int64 v10; // rcx
  const void **v11; // rax
  __int64 v12; // rax
  void **v13; // rax
  __int64 v14; // rax
  __int64 *v15[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+30h] [rbp-68h]
  _QWORD v17[3]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v18[32]; // [rsp+50h] [rbp-48h] BYREF

  v5 = 0LL;
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::begin(this, v15);
  std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(v6, v17);
  for ( i = v16; i != v17[2]; v16 = i )
  {
    v8 = (_QWORD *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator*(v15);
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 160LL))(*v8);
    v10 = *v9 - *(_QWORD *)&a2->Data1;
    if ( *v9 == *(_QWORD *)&a2->Data1 )
      v10 = v9[1] - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      v5 = *v8;
      v11 = (const void **)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v8 + 208LL))(*v8, v18);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((__int64)(a3 + 5), v11);
      std::wstring::_Tidy_deallocate_only((__int64)v18);
    }
    ++i;
  }
  if ( v5 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 176LL))(v5);
    v13 = (void **)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 48LL))(v12, v18);
    std::wstring::operator=(a3, v13);
    std::wstring::_Tidy_deallocate_only((__int64)v18);
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 176LL))(v5);
    *((_BYTE *)a3 + 32) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
  }
}
