/*
 * XREFs of ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x18012BABC
 * Callers:
 *     ?IsSatisfied@CTransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18012BEE8 (-IsSatisfied@CTransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEBV?$allocator@_N@1@@Z @ 0x180175E60 (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@_KAEBV-$allocator@_N@1@@Z.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV?$allocator@_N@1@@Z @ 0x18012BAF8 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV-$allocator@_N@1@@Z.c)
 */

__int64 std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(__int64 a1, __int64 a2, _BYTE *a3, ...)
{
  __int64 v5; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  LODWORD(v5) = -(*a3 != 0);
  std::vector<unsigned int>::vector<unsigned int>(a1, (unsigned __int64)(a2 + 31) >> 5, (__int64 *)va);
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
