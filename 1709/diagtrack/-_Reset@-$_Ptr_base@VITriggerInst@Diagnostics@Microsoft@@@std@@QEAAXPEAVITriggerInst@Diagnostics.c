/*
 * XREFs of ?_Reset@?$_Ptr_base@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAXPEAVITriggerInst@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x1800ABA88
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800A8DE8 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Microsoft::Diagnostics::ITriggerInst>::_Reset(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v6; // rcx

  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 8));
  v6 = (std::_Ref_count_base *)a1[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  a1[1] = a3;
  *a1 = a2;
}
