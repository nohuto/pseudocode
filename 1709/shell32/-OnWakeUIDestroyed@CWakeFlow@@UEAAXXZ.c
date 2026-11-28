/*
 * XREFs of ?OnWakeUIDestroyed@CWakeFlow@@UEAAXXZ @ 0x1803F9DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWakeFlow::OnWakeUIDestroyed(CWakeFlow *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
    SetEvent(v1);
}
