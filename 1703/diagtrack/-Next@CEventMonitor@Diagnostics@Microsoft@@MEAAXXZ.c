/*
 * XREFs of ?Next@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800322B0
 * Callers:
 *     ?Next@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180005660 (-Next@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CEventMonitor::Next(Microsoft::Diagnostics::CEventMonitor *this)
{
  int v1; // eax
  _DWORD *v2; // rax
  _DWORD *v3; // rcx

  v1 = *((_DWORD *)this + 17);
  ++*((_DWORD *)this + 16);
  *((_DWORD *)this + 18) = v1;
  v2 = (_DWORD *)*((_QWORD *)this + 5);
  v3 = (_DWORD *)*((_QWORD *)this + 6);
  while ( v2 != v3 )
    *v2++ = 0;
}
