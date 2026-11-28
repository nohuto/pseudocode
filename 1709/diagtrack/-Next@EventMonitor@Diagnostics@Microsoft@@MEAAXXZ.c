/*
 * XREFs of ?Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x180174E50
 * Callers:
 *     ?Next@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180174510 (-Next@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::Next(Microsoft::Diagnostics::EventMonitor *this)
{
  int v1; // eax
  _DWORD *v2; // rax
  _DWORD *v3; // rdx

  v1 = *((_DWORD *)this + 17);
  ++*((_DWORD *)this + 16);
  *((_DWORD *)this + 18) = v1;
  v2 = (_DWORD *)*((_QWORD *)this + 5);
  v3 = (_DWORD *)*((_QWORD *)this + 6);
  while ( v2 != v3 )
    *v2++ = 0;
}
