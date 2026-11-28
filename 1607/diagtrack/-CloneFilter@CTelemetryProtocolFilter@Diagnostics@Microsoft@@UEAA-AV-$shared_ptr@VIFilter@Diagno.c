/*
 * XREFs of ?CloneFilter@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800ED1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@0@AEAVCTelemetryProtocolFilter@Diagnostics@Microsoft@@@Z @ 0x1800ECF48 (--$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::CloneFilter(
        const struct Microsoft::Diagnostics::CTelemetryProtocolFilter *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  v3 = std::make_shared<Microsoft::Diagnostics::CTelemetryProtocolFilter,Microsoft::Diagnostics::CTelemetryProtocolFilter &>(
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
