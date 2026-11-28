/*
 * XREFs of ??4?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B2448
 * Callers:
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801B301C (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 *__fastcall std::shared_ptr<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::operator=(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // r8
  __int64 v3; // rax
  std::_Ref_count_base *v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( &v6 == (__int128 *)a2 )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)&v6 + 1);
    v3 = v6;
  }
  else
  {
    v2 = *(std::_Ref_count_base **)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = qword_1804503E8;
  qword_1804503E8 = v2;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton = v3;
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  return &SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton;
}
