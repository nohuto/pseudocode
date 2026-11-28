/*
 * XREFs of ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x180256E7C
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180256158 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

CGrep *__fastcall CGrep::CGrep(CGrep *this, struct IFilter *a2, struct IQueryContinue *a3)
{
  __int64 v4; // rdi

  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  *((_DWORD *)this + 34) = 1;
  ((void (__fastcall *)(struct IFilter *))a2->lpVtbl->AddRef)(a2);
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)this + 1));
  return this;
}
