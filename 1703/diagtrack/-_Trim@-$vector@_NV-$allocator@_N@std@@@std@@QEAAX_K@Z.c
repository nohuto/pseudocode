/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18012D860
 * Callers:
 *     ?IsSatisfied@CTransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18012BEE8 (-IsSatisfied@CTransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEBV?$allocator@_N@1@@Z @ 0x180175E60 (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@_KAEBV-$allocator@_N@1@@Z.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18017BD7C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rbp
  char *v6; // rdx
  unsigned __int64 v7; // rbp
  char *v8; // rbx
  int v9; // esi

  result = *a1;
  v5 = a2 + 31;
  v6 = (char *)a1[1];
  v7 = v5 >> 5;
  if ( v7 < (__int64)&v6[-*a1] >> 2 )
  {
    v8 = (char *)(result + 4 * v7);
    if ( v8 != v6 )
    {
      memmove((void *)(result + 4 * v7), v6, 0LL);
      result = (unsigned __int64)v8;
      a1[1] = (unsigned __int64)v8;
    }
  }
  a1[3] = a2;
  v9 = a2 & 0x1F;
  if ( v9 )
  {
    result = (unsigned int)((1 << v9) - 1);
    *(_DWORD *)(*a1 + 4 * v7 - 4) &= result;
  }
  return result;
}
