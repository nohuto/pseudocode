/*
 * XREFs of _lambda_1c0294cfe30184ca392c593963e573a4_::operator() @ 0x1803DA3E4
 * Callers:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c0294cfe30184ca392c593963e573a4___ @ 0x1803DA0CC (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c02.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_1c0294cfe30184ca392c593963e573a4_::operator()(
        SEARCH_TYPEAHEAD_ITEM *pSuggestions,
        __int64 cSuggestions,
        unsigned int a3)
{
  SEARCH_TYPEAHEAD_ITEM *v4; // rbx
  CRPCTimeout timeout; // [rsp+20h] [rbp-28h] BYREF

  v4 = pSuggestions;
  CRPCTimeout::CRPCTimeout(&timeout, *(_DWORD *)(*(_QWORD *)&pSuggestions->type + 84LL));
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)&v4->type + 152LL) + 24LL))(
                  *(_QWORD *)(*(_QWORD *)&v4->type + 152LL),
                  cSuggestions,
                  a3);
  CBaseRPCTimeout::Disarm(&timeout);
  return (unsigned int)v4;
}
