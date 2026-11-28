/*
 * XREFs of ?_Reset@?$_Ptr_base@VITrigger@Diagnostics@Microsoft@@@std@@QEAAXPEAVITrigger@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18007D43C
 * Callers:
 *     ??$?0VCETWTrigger@Diagnostics@Microsoft@@X@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x1800FBBD4 (--$-0VCETWTrigger@Diagnostics@Microsoft@@X@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@Q.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Microsoft::Diagnostics::ITrigger>::_Reset(_QWORD *a1, __int64 a2, __int64 a3)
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
