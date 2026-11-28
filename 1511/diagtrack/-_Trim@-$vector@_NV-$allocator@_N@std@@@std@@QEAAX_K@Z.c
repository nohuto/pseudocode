/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800757A4
 * Callers:
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18005D04C (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEB_N@Z @ 0x180075760 (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@_KAEB_N@Z.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800DEAE4 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x1800D75FC (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(__int64 *a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 result; // rax
  int v8; // ebx
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1[1];
  v5 = *a1;
  v6 = (unsigned __int64)(a2 + 31) >> 5;
  result = (v4 - v5) >> 2;
  if ( v6 < result )
    result = std::vector<unsigned int>::erase(a1, &v9, v5 + 4 * v6);
  a1[3] = a2;
  v8 = a2 & 0x1F;
  if ( v8 )
  {
    result = (unsigned int)((1 << v8) - 1);
    *(_DWORD *)(*a1 + 4 * v6 - 4) &= result;
  }
  return result;
}
