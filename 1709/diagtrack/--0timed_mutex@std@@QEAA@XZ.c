/*
 * XREFs of ??0timed_mutex@std@@QEAA@XZ @ 0x180004C80
 * Callers:
 *     _dynamic_initializer_for__g_shutdownMutex__ @ 0x180001420 (_dynamic_initializer_for__g_shutdownMutex__.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800955E0 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

std::timed_mutex *__fastcall std::timed_mutex::timed_mutex(std::timed_mutex *this)
{
  std::timed_mutex *result; // rax

  _Mtx_init_in_situ(this, 2);
  _Cnd_init_in_situ((std::timed_mutex *)((char *)this + 80));
  result = this;
  *((_DWORD *)this + 38) = 0;
  return result;
}
