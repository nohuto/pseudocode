/*
 * XREFs of ?push_back@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1803D53C0
 * Callers:
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1803D0480 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@1@PEAU21@0AEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1803B7454 (--$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@-$_List_buy@PEAV_CancellationTo.c)
 */

_QWORD *__fastcall std::list<pplx::details::_CancellationTokenRegistration *>::push_back(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // r8
  __int64 v5; // rax
  _QWORD *result; // rax

  v2 = *a1;
  v4 = std::_List_buy<pplx::details::_CancellationTokenRegistration *>::_Buynode<pplx::details::_CancellationTokenRegistration * const &>(
         (__int64)a1,
         *a1,
         *(_QWORD *)(*a1 + 8),
         a2);
  v5 = a1[1];
  if ( v5 == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = v5 + 1;
  *(_QWORD *)(v2 + 8) = v4;
  result = (_QWORD *)v4[1];
  *result = v4;
  return result;
}
