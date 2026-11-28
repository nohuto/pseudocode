/*
 * XREFs of ??1?$CCallAsyncStagedLambda@V_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Internal@Windows@@QEAA@XZ @ 0x18048C85C
 * Callers:
 *     _Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo__::_1_::dtor$2 @ 0x18048BE46 (_Windows--Internal--COperationLambda1_Windows--Internal--CCallAsyncStagedLambda__la_ea_18048BE46.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::CCallAsyncStagedLambda<_lambda_4409765e03769e21b498f9ed2fa703cf_>::~CCallAsyncStagedLambda<_lambda_4409765e03769e21b498f9ed2fa703cf_>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
