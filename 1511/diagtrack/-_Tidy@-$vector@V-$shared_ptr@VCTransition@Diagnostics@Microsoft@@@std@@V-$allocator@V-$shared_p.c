/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800451C0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180045DC0 (-_Destroy@-$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??_GCState@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800D367C (--_GCState@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800450E0 (-_Destroy@-$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::_Tidy(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // r14
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, __int64); // rbp
  __int64 (__fastcall *v7)(__int64); // rbp

  v2 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(_QWORD **)(a1 + 8);
    while ( v2 != v4 )
    {
      v5 = v2[1];
      if ( v5 && _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
      {
        v6 = **(void (__fastcall ***)(__int64, __int64))v5;
        if ( v6 == std::_Ref_count_obj<Microsoft::Diagnostics::CTransition>::_Destroy )
          std::_Ref_count_obj<Microsoft::Diagnostics::CTransition>::_Destroy(v5, a2);
        else
          ((void (__fastcall *)(__int64))v6)(v5);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 12), 0xFFFFFFFF) == 1 )
        {
          v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL);
          if ( v7 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
            std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v5);
          else
            v7(v5);
        }
      }
      v2 += 2;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
