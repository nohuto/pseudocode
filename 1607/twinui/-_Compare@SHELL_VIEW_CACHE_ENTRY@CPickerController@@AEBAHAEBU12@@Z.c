/*
 * XREFs of ?_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@AEBAHAEBU12@@Z @ 0x180488D38
 * Callers:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1804831BC (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this,
        const struct CPickerController::SHELL_VIEW_CACHE_ENTRY *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rdx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  if ( !v2 )
    return (unsigned int)-(*(_QWORD *)a2 != 0LL);
  v4 = *(_QWORD *)a2;
  if ( !v4 )
    return 1LL;
  (*(void (__fastcall **)(__int64, __int64, __int64, unsigned int *))(*(_QWORD *)v2 + 56LL))(v2, v4, 0x10000000LL, &v5);
  return v5;
}
