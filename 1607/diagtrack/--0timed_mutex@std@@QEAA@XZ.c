/*
 * XREFs of ??0timed_mutex@std@@QEAA@XZ @ 0x180044258
 * Callers:
 *     _dynamic_initializer_for__g_shutdownMutex__ @ 0x1800012C0 (_dynamic_initializer_for__g_shutdownMutex__.c)
 * Callees:
 *     ??0mutex@std@@QEAA@XZ @ 0x180044764 (--0mutex@std@@QEAA@XZ.c)
 */

void *__fastcall std::timed_mutex::timed_mutex(std::timed_mutex *this)
{
  std::mutex::mutex((std::mutex *)&g_shutdownMutex);
  _Cnd_init_in_situ((_Cnd_t)&unk_1801CED20);
  dword_1801CED68 = 0;
  return &g_shutdownMutex;
}
