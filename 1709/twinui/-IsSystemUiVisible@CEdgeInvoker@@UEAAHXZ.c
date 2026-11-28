/*
 * XREFs of ?IsSystemUiVisible@CEdgeInvoker@@UEAAHXZ @ 0x18047D130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::IsSystemUiVisible(CEdgeInvoker *this)
{
  return (*(__int64 (__fastcall **)(int *))(*(_QWORD *)&this[-1]._rcWorkArea.top + 144LL))(&this[-1]._rcWorkArea.top);
}
