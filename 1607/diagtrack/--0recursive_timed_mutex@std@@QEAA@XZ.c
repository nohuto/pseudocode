/*
 * XREFs of ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x18004472C
 * Callers:
 *     ??0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004450C (--0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0mutex@std@@QEAA@XZ @ 0x180044764 (--0mutex@std@@QEAA@XZ.c)
 */

std::recursive_timed_mutex *__fastcall std::recursive_timed_mutex::recursive_timed_mutex(
        std::recursive_timed_mutex *this)
{
  std::recursive_timed_mutex *result; // rax

  std::mutex::mutex(this);
  _Cnd_init_in_situ((std::recursive_timed_mutex *)((char *)this + 80));
  *((_DWORD *)this + 38) = 0;
  result = this;
  *((_DWORD *)this + 39) = 0;
  return result;
}
