/*
 * XREFs of CTaskConditionCombiner_CreateInstance @ 0x180332E20
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CTaskConditionCombiner@@QEAA@XZ @ 0x180323168 (--0CTaskConditionCombiner@@QEAA@XZ.c)
 */

__int64 __fastcall CTaskConditionCombiner_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CTaskConditionCombiner *v6; // rax
  CTaskConditionCombiner *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTaskConditionCombiner *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v6 )
    v7 = CTaskConditionCombiner::CTaskConditionCombiner(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CTaskConditionCombiner *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CTaskConditionCombiner *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
