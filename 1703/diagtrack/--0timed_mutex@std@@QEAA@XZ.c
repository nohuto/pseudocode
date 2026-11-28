/*
 * XREFs of ??0timed_mutex@std@@QEAA@XZ @ 0x180077150
 * Callers:
 *     _dynamic_initializer_for__g_shutdownMutex__ @ 0x180001340 (_dynamic_initializer_for__g_shutdownMutex__.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::timed_mutex::timed_mutex(std::timed_mutex *this)
{
  _Mtx_init_in_situ((_Mtx_t)&g_shutdownMutex, 2);
  _Cnd_init_in_situ((_Cnd_t)&unk_18024BDD0);
  dword_18024BE18 = 0;
  return &g_shutdownMutex;
}
