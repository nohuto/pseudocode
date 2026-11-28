/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800D9C70
 * Callers:
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8EBC (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEBV?$allocator@_N@1@@Z @ 0x180117E7C (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@_KAEBV-$allocator@_N@1@@Z.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18011ED2C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x1800D9D40 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

__int64 __fastcall std::vector<bool>::_Trim(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rsi
  int v6; // ebx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v5 = (unsigned __int64)(a2 + 31) >> 5;
  if ( v5 < (a1[1] - *a1) >> 2 )
    result = std::vector<unsigned int>::erase(a1, &v7, result + 4 * v5);
  a1[3] = a2;
  v6 = a2 & 0x1F;
  if ( v6 )
  {
    result = (unsigned int)((1 << v6) - 1);
    *(_DWORD *)(*a1 + 4 * v5 - 4) &= result;
  }
  return result;
}
