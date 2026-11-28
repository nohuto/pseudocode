/*
 * XREFs of ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180027430
 * Callers:
 *     ?push@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z @ 0x180027404 (-push@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$construct@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@AEAPEAU12@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@QEAAXPEAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@AEAPEAU21@@Z @ 0x18001FAE4 (--$construct@PEAU-$_Tree_node@U-$pair@$$CBKK@std@@PEAX@std@@AEAPEAU12@@-$_Wrap_alloc@V-$allocato.c)
 *     ?_Getblock@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z @ 0x180023654 (-_Getblock@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z.c)
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800236B8 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 *     ?allocate@?$_Wrap_alloc@V?$allocator@_K@std@@@std@@QEAAPEA_K_K@Z @ 0x180052A40 (-allocate@-$_Wrap_alloc@V-$allocator@_K@std@@@std@@QEAAPEA_K_K@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180062594 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::push_back(
        Microsoft::Diagnostics::AppIdMetadata *a1,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-180h]
  unsigned __int64 v5; // [rsp+38h] [rbp-170h]
  __int64 v6; // [rsp+168h] [rbp-40h]

  Microsoft::Diagnostics::AppIdMetadata::Update(a1, a2);
  if ( !((*((_QWORD *)a1 + 4) + *((_QWORD *)a1 + 3)) % 2uLL)
    && *((_QWORD *)a1 + 2) <= (*((_QWORD *)a1 + 4) + 2LL) / 2uLL )
  {
    std::deque<unsigned __int64>::_Growmap((__int64 *)a1, 1uLL);
  }
  *((_QWORD *)a1 + 3) &= 2LL * *((_QWORD *)a1 + 2) - 1;
  v5 = *((_QWORD *)a1 + 4) + *((_QWORD *)a1 + 3);
  v4 = std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Getblock((__int64)a1, v5);
  if ( !*(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v4) )
    *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v4) = std::_Wrap_alloc<std::allocator<unsigned __int64>>::allocate(a1, 2LL);
  v6 = std::forward<unsigned long const &>(a2);
  v2 = std::forward<unsigned long const &>(*(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v4) + 8 * (v5 % 2));
  std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> *,std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *> * &>(
    (__int64)a1,
    v2,
    v6);
  result = *((_QWORD *)a1 + 4) + 1LL;
  *((_QWORD *)a1 + 4) = result;
  return result;
}
