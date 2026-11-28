/*
 * XREFs of ??0mutex@std@@QEAA@XZ @ 0x180044764
 * Callers:
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017C7C (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180044258 (--0timed_mutex@std@@QEAA@XZ.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x18004472C (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ?DoCaptureState@CUsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x18008FF90 (-DoCaptureState@CUsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     <none>
 */

std::mutex *__fastcall std::mutex::mutex(std::mutex *this)
{
  _Mtx_init_in_situ(this, 2);
  return this;
}
