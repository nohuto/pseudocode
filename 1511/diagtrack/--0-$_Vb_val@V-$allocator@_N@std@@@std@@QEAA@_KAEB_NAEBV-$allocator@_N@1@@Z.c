/*
 * XREFs of ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x180075D60
 * Callers:
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18005D04C (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEB_N@Z @ 0x180075760 (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@_KAEB_N@Z.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180075B40 (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x180075DB0 (-_Construct_n@-$vector@IV-$allocator@_N@std@@@std@@QEAAX_KPEBI@Z.c)
 */

_QWORD *std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(_QWORD *a1, __int64 a2, _BYTE *a3, ...)
{
  int v4; // r8d
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  v4 = -(*a3 != 0);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  LODWORD(v6) = v4;
  std::vector<unsigned int>::_Construct_n(a1, (unsigned __int64)(a2 + 31) >> 5, (__int64 *)va);
  a1[3] = 0LL;
  return a1;
}
