/*
 * XREFs of ?IsSystemUiVisible@CEdgeInvoker@@UEAAHXZ @ 0x1804B3930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::IsSystemUiVisible(CEdgeInvoker *this)
{
  return (*(__int64 (__fastcall **)(int *))(*(_QWORD *)&this[-1]._rcWorkArea.bottom + 144LL))(&this[-1]._rcWorkArea.bottom);
}
