/*
 * XREFs of ?GetStateModel@CScenarioDef@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D2960
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioDef::GetStateModel(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 456);
  v4 = *(_QWORD *)(a1 + 448);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(a2, v4, v3);
  return a2;
}
