/*
 * XREFs of ?OnGetCountDone@CDefViewSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180077200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewSink::OnGetCountDone(CDefViewSink *a1, unsigned int a2, int a3)
{
  return CDefViewSink::_Invoke(a1, 1200 - (unsigned int)(a3 != 1), (WPARAM)a1, a2);
}
