/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a6abd2126dae86b9c3635cd950208394_@@@details@wil@@QEAA@XZ @ 0x180277680
 * Callers:
 *     _ViewEventDispatcher::_AddValidView_::_1_::dtor$1 @ 0x1801F8E05 (_ViewEventDispatcher--_AddValidView_--_1_--dtor$1.c)
 * Callees:
 *     ?_RemovePerApplicationData@ViewEventDispatcher@@AEAAXPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011ECDC (-_RemovePerApplicationData@ViewEventDispatcher@@AEAAXPEAV-$CRefCountedObject@UPerApplicationData.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_a6abd2126dae86b9c3635cd950208394_>::~ScopeExitFn<_lambda_a6abd2126dae86b9c3635cd950208394_>(
        __int64 a1)
{
  __int64 v1; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = **(_QWORD **)a1;
    if ( !*(_QWORD *)(v1 + 16) )
      ViewEventDispatcher::_RemovePerApplicationData(*(_QWORD *)(a1 + 8), v1);
  }
}
