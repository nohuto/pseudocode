/*
 * XREFs of ?push_back@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18007775C
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180044774 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007783C (-_Growmap@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::push_back(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  _QWORD *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbp
  std::_Ref_count_base *v10; // rcx
  void *v11; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Growmap();
  v4 = a1[1];
  v5 = a1[2] - 1LL;
  a1[3] &= v5;
  v6 = v5 & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(v4 + 8 * v6) )
  {
    v11 = operator new(0x10uLL);
    if ( !v11 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v6) = v11;
  }
  v7 = *(_QWORD **)(a1[1] + 8 * v6);
  if ( v7 )
  {
    *v7 = 0LL;
    v7[1] = 0LL;
    v8 = a2[1];
    v9 = *a2;
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v10 = (std::_Ref_count_base *)v7[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10, v5);
    v7[1] = v8;
    *v7 = v9;
  }
  ++a1[4];
}
