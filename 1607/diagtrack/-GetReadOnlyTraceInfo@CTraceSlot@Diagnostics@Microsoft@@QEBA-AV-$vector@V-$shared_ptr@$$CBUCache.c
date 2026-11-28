/*
 * XREFs of ?GetReadOnlyTraceInfo@CTraceSlot@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800F20D8
 * Callers:
 *     ?GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800F0720 (-GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD770 (-_Reserve@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CTraceSlot::GetReadOnlyTraceInfo(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  volatile signed __int32 *v5; // rbp
  __int64 v6; // r14
  unsigned __int64 v7; // r14
  _QWORD *v8; // r14
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _OWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = *(_QWORD **)(a1 + 224);
  v4 = v3;
  while ( 1 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == v4 )
      return a2;
    v5 = (volatile signed __int32 *)v3[4];
    v6 = v3[3];
    if ( v5 )
      _InterlockedIncrement(v5 + 2);
    *((_QWORD *)&v12[0] + 1) = v5;
    *(_QWORD *)&v12[0] = v6;
    if ( (unsigned __int64)v12 >= a2[1] || *a2 > (unsigned __int64)v12 )
    {
      if ( a2[1] == a2[2] )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve((__int64)a2);
      v10 = (_QWORD *)a2[1];
      if ( v10 )
      {
        *v10 = v6;
        v10[1] = v5;
        v12[0] = 0LL;
        goto LABEL_15;
      }
    }
    else
    {
      v7 = (unsigned __int64)v12 - *a2;
      if ( a2[1] == a2[2] )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve((__int64)a2);
      v8 = (_QWORD *)(*a2 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
      v9 = (_QWORD *)a2[1];
      if ( v9 )
      {
        *v9 = *v8;
        v9[1] = v8[1];
        *v8 = 0LL;
        v8[1] = 0LL;
LABEL_15:
        v5 = (volatile signed __int32 *)*((_QWORD *)&v12[0] + 1);
      }
    }
    a2[1] += 16LL;
    if ( v5 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
  }
}
