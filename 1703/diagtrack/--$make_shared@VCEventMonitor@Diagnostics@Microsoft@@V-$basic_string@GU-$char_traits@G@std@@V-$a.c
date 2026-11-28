/*
 * XREFs of ??$make_shared@VCEventMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCEventMonitor@Diagnostics@Microsoft@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18006FBA0
 * Callers:
 *     ?Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037B10 (-Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032340 (--0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CEventMonitor,std::wstring>(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x60uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEventMonitor>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CEventMonitor::CEventMonitor((Microsoft::Diagnostics::CEventMonitor *)(v4 + 4), a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
