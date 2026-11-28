/*
 * XREFs of ?_Reset0@?$_Ptr_base@VIFilter@Diagnostics@Microsoft@@@std@@QEAAXPEAVIFilter@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x1800BFD54
 * Callers:
 *     ??$_Resetp@VIFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVIFilter@Diagnostics@Microsoft@@@Z @ 0x1800B956C (--$_Resetp@VIFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@A.c)
 *     ??$_Resetp@VIForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEAAXPEAVIForwarder@Diagnostics@Microsoft@@@Z @ 0x1800C2B94 (--$_Resetp@VIForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800CA9FC (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Microsoft::Diagnostics::IFilter>::_Reset0(__int64 *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5, a2);
  *a1 = a2;
  a1[1] = a3;
}
