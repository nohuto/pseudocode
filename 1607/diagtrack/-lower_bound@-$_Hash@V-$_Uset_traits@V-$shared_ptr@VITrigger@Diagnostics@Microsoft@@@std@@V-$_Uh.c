/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180022400
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FD52C (-IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_p.c)
 * Callees:
 *     ??R?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@std@@QEBA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@0@Z @ 0x180003B58 (--R-$_Uhash_compare@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostic.c)
 *     ??8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z @ 0x180023CD0 (--8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z.c)
 *     ?GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180023EA0 (-GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::CETWTrigger **a3)
{
  __int64 (*v6)(void); // rax
  __int64 Hash; // rax
  __int64 v8; // rsi
  _QWORD *i; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v13; // rcx
  Microsoft::Diagnostics::CETWTrigger *v14; // rdx
  __int64 (__fastcall *v15)(__int64, Microsoft::Diagnostics::CETWTrigger *); // rax
  __int64 v17; // rcx

  v6 = *(__int64 (**)(void))(*(_QWORD *)*a3 + 144LL);
  if ( (char *)v6 == (char *)Microsoft::Diagnostics::CETWTrigger::GetHash )
    Hash = Microsoft::Diagnostics::CETWTrigger::GetHash(*a3);
  else
    Hash = v6();
  v8 = 2 * (Hash & a1[6]);
  for ( i = *(_QWORD **)(a1[3] + 16 * (Hash & a1[6])); ; i = (_QWORD *)*i )
  {
    v10 = a1[3];
    v11 = (_QWORD *)a1[1];
    if ( *(_QWORD **)(v10 + 8 * v8) != v11 )
      v11 = **(_QWORD ***)(v10 + 8 * v8 + 8);
    if ( i == v11 )
    {
      *a2 = a1[1];
      return a2;
    }
    v13 = i[2];
    v14 = *a3;
    v15 = *(__int64 (__fastcall **)(__int64, Microsoft::Diagnostics::CETWTrigger *))(*(_QWORD *)v13 + 128LL);
    if ( (char *)v15 == (char *)Microsoft::Diagnostics::CETWTrigger::operator==
       ? Microsoft::Diagnostics::CETWTrigger::operator==(v13, v14)
       : (unsigned __int8)v15(v13, v14) )
    {
      break;
    }
  }
  if ( std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>::operator()(
         v17,
         (__int64 *)a3,
         i + 2) )
  {
    i = (_QWORD *)a1[1];
  }
  *a2 = i;
  return a2;
}
