/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8db90cb2d01eb64fbe522fc8edfd03d0_@@@details@wil@@QEAA@XZ @ 0x1800CD7A0
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ForceEscalationUpload_::_1_::dtor$0 @ 0x1800CF4CC (_Microsoft--Diagnostics--CEscalationWorkItem--ForceEscalationUpload_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_8db90cb2d01eb64fbe522fc8edfd03d0_>::~ScopeExitFn<_lambda_8db90cb2d01eb64fbe522fc8edfd03d0_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    WerStoreClose(*(HREPORTSTORE *)a1);
  }
}
