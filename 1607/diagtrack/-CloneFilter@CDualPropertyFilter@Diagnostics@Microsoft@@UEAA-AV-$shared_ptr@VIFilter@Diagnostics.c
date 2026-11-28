/*
 * XREFs of ?CloneFilter@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E3320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@0@AEAVCDualPropertyFilter@Diagnostics@Microsoft@@@Z @ 0x1800E2CA0 (--$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCDua.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CDualPropertyFilter::CloneFilter(
        const struct Microsoft::Diagnostics::CDualPropertyFilter *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  v3 = std::make_shared<Microsoft::Diagnostics::CDualPropertyFilter,Microsoft::Diagnostics::CDualPropertyFilter &>(
         &v7,
         a1);
  v4 = *v3;
  *v3 = 0LL;
  *a2 = v4;
  v5 = v3[1];
  v3[1] = 0LL;
  a2[1] = v5;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a2;
}
