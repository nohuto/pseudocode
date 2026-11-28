/*
 * XREFs of ??$make_shared@VCSentinelMonitor@Diagnostics@Microsoft@@W4SentinelType@23@K@std@@YA?AV?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@0@$$QEAW4SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180005554
 * Callers:
 *     ?Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037B10 (-Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0CSentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z @ 0x18000579C (--0CSentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CSentinelMonitor,enum Microsoft::Diagnostics::SentinelType,unsigned long>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  _DWORD *v6; // rdi

  v6 = operator new(0x78uLL);
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj<Microsoft::Diagnostics::CSentinelMonitor>::`vftable';
  if ( v6 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CSentinelMonitor::CSentinelMonitor(v6 + 4, *a2, *a3);
  a1[1] = v6;
  *a1 = v6 + 4;
  return a1;
}
