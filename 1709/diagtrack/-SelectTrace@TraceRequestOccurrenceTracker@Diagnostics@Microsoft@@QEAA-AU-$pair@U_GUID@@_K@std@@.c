/*
 * XREFs of ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@_K@Z @ 0x18011DE30
 * Callers:
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180115550 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180115C94 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18003DD00 (-erase@-$_Tree@V-$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U-$less@K@std@@V-$alloca.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800DC7F0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??$_Buynode@AEB_KAEA_K@?$_Tree_comp_alloc@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEB_KAEA_K@Z @ 0x18011D520 (--$_Buynode@AEB_KAEA_K@-$_Tree_comp_alloc@V-$_Tmap_traits@_K_KU-$less@_K@std@@V-$allocator@U-$pa.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x18011D878 (--$_Insert_nohint@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tre.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // r14
  GUID v8; // xmm6
  __int64 **v9; // r15
  __int64 *i; // rbx
  __int64 *v11; // r8
  unsigned int *j; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  __int64 *v21; // [rsp+30h] [rbp-50h] BYREF
  void *v22[2]; // [rsp+38h] [rbp-48h] BYREF
  _Mtx_t v23; // [rsp+48h] [rbp-38h] BYREF
  char v24; // [rsp+50h] [rbp-30h]
  int v25[2]; // [rsp+58h] [rbp-28h] BYREF
  char v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h]

  v27 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (struct _Mtx_internal_imp_t *)a1);
  *(_OWORD *)v22 = 0LL;
  v22[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v6 = 0LL;
  v7 = 0LL;
  v8 = GUID_NULL;
  v9 = *(__int64 ***)(a1 + 88);
  for ( i = *v9; i != (__int64 *)v9; i = (__int64 *)*i )
  {
    v11 = 0LL;
    v21 = 0LL;
    for ( j = (unsigned int *)i[5]; j != (unsigned int *)i[6]; ++j )
    {
      v13 = (unsigned __int64)v11 + *j;
      if ( v13 < (unsigned __int64)v11 )
        v13 = -1LL;
      v11 = (__int64 *)v13;
    }
    v21 = v11;
    v14 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Buynode<unsigned __int64 const &,unsigned __int64 &>(
            (__int64)v22,
            i + 4,
            &v21);
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      (__int64 *)v22,
      (__int64)v25,
      v15,
      (_QWORD *)(v14 + 32),
      (char *)v14);
    v16 = *(_QWORD *)v25;
    if ( !v26 )
    {
      v17 = (unsigned __int64)v21 + *(_QWORD *)(*(_QWORD *)v25 + 40LL);
      if ( v17 < *(_QWORD *)(*(_QWORD *)v25 + 40LL) )
        v17 = -1LL;
      *(_QWORD *)(*(_QWORD *)v25 + 40LL) = v17;
    }
    if ( v7 < *(_QWORD *)(v16 + 40) && *(_QWORD *)(v16 + 40) > 6uLL && *(_QWORD *)(v16 + 32) != a3 )
    {
      v6 = *(_QWORD *)(v16 + 32);
      v7 = *(_QWORD *)(v16 + 40);
      v8 = (GUID)*((_OWORD *)i + 1);
    }
  }
  if ( v6 )
  {
    *(GUID *)a2 = v8;
    *(_QWORD *)(a2 + 16) = v6;
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::erase(
      (__int64 ***)v22,
      &v21,
      *(__int64 **)v22[0],
      (__int64 *)v22[0]);
    std::_Deallocate((char *)v22[0], 1uLL, 0x30uLL);
    if ( v24 )
    {
      v19 = _Mtx_unlock(v23);
      if ( v19 )
        std::_Throw_C_error(v19);
    }
  }
  else
  {
    *(GUID *)a2 = GUID_NULL;
    *(_QWORD *)(a2 + 16) = 0LL;
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::erase(
      (__int64 ***)v22,
      &v21,
      *(__int64 **)v22[0],
      (__int64 *)v22[0]);
    std::_Deallocate((char *)v22[0], 1uLL, 0x30uLL);
    if ( v24 )
    {
      v18 = _Mtx_unlock(v23);
      if ( v18 )
        std::_Throw_C_error(v18);
    }
  }
  return a2;
}
