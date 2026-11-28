/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrottleProducerInfo@23@@Z @ 0x1801315C0
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017F844 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBAAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@XZ @ 0x180131054 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180131704 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        Microsoft::Diagnostics::TriggerBuffer *this,
        const struct _GUID *a2,
        struct Microsoft::Diagnostics::ThrottleProducerInfo *a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdi
  __int64 *v7; // rbp
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 *v15[3]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+38h] [rbp-40h] BYREF

  v3 = (__int64 *)*((_QWORD *)this + 3);
  v4 = 0LL;
  v15[1] = 0LL;
  v7 = (__int64 *)((char *)v3 + *((_QWORD *)this + 4));
  v15[0] = *(__int64 **)this;
  while ( 1 )
  {
    v15[2] = v3;
    if ( v3 == v7 )
      break;
    v8 = (_QWORD *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator*(v15);
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 56LL))(*v8);
    v10 = *v9 - *(_QWORD *)&a2->Data1;
    if ( *v9 == *(_QWORD *)&a2->Data1 )
      v10 = v9[1] - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      v4 = *v8;
      v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v8 + 96LL))(*v8, v16);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((char *)a3 + 40, v11);
      std::wstring::_Tidy_deallocate((__int64)v16);
    }
    v3 = (__int64 *)((char *)v3 + 1);
  }
  if ( v4 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
    v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 40LL))(v12, v16);
    std::wstring::operator=(a3, v13);
    std::wstring::_Tidy_deallocate((__int64)v16);
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
    *((_BYTE *)a3 + 32) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
  }
}
