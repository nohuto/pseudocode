/*
 * XREFs of _lambda_95a38860529559509a84da1a8c097cac_::__lambda_95a38860529559509a84da1a8c097cac_ @ 0x1800CDEDC
 * Callers:
 *     _lambda_d9c19f0f537a0696ab8de1d57391187a_::__lambda_d9c19f0f537a0696ab8de1d57391187a_ @ 0x1800CDF28 (_lambda_d9c19f0f537a0696ab8de1d57391187a_--__lambda_d9c19f0f537a0696ab8de1d57391187a_.c)
 *     ??_G?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800CF340 (--_G-$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D1FB0 (-SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::SetValueAsync_::_1_::dtor$3 @ 0x1800D2218 (_SystemSettings--DataModel--DisplayColorProfileBase--SetValueAsync_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::SetValueAsync_::_1_::dtor$8 @ 0x1800D2250 (_SystemSettings--DataModel--DisplayColorProfileBase--SetValueAsync_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_95a38860529559509a84da1a8c097cac_::__lambda_95a38860529559509a84da1a8c097cac_(__int64 *a1)
{
  __int64 v2; // rcx

  std::wstring::_Tidy(a1 + 6, 1, 0LL);
  std::wstring::_Tidy(a1 + 2, 1, 0LL);
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
