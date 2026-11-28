/*
 * XREFs of ??$?0V_lambda_c49846ec742b0103a1f3d85ab7e226c5_@@_NX@?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@V_lambda_c49846ec742b0103a1f3d85ab7e226c5_@@@Z @ 0x18009D148
 * Callers:
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003488C (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &std::_Func_impl<_lambda_c49846ec742b0103a1f3d85ab7e226c5_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
