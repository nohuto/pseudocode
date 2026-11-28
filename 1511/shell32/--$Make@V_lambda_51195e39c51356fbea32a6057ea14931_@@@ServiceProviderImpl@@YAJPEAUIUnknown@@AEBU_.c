/*
 * XREFs of ??$Make@V_lambda_51195e39c51356fbea32a6057ea14931_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_51195e39c51356fbea32a6057ea14931_@@@Z @ 0x18000861C
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180008464 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??0?$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderImpl@@QEAA@PEAUIUnknown@@AEBV_lambda_51195e39c51356fbea32a6057ea14931_@@@Z @ 0x180008700 (--0-$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderIm.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ServiceProviderImpl::Make<_lambda_51195e39c51356fbea32a6057ea14931_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  void *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v8; // esi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>(
                                                                   v6,
                                                                   a1),
        (v4 = v7) != 0LL) )
  {
    v8 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v4)[2])(v4);
  return v8;
}
