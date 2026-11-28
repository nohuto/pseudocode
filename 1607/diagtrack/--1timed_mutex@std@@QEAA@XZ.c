/*
 * XREFs of ??1timed_mutex@std@@QEAA@XZ @ 0x180050360
 * Callers:
 *     _dynamic_atexit_destructor_for__g_shutdownMutex__ @ 0x18005C7B0 (_dynamic_atexit_destructor_for__g_shutdownMutex__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::~timed_mutex(std::timed_mutex *this)
{
  _Cnd_destroy_in_situ((_Cnd_t)&unk_1801CED20);
  _Mtx_destroy_in_situ((_Mtx_t)&g_shutdownMutex);
}
