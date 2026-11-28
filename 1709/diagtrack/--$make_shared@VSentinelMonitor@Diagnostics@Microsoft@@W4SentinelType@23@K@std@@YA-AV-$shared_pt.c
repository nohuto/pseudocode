/*
 * XREFs of ??$make_shared@VSentinelMonitor@Diagnostics@Microsoft@@W4SentinelType@23@K@std@@YA?AV?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@0@$$QEAW4SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x18016E504
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016F1F8 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z @ 0x180173B94 (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SentinelMonitor,enum Microsoft::Diagnostics::SentinelType,unsigned long>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  _DWORD *v6; // rdi

  v6 = operator new(0x78uLL);
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  if ( v6 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v6 + 4, *a2, *a3);
  a1[1] = v6;
  *a1 = v6 + 4;
  return a1;
}
