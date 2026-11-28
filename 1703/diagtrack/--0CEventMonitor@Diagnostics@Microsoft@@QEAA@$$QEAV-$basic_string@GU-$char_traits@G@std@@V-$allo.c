/*
 * XREFs of ??0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032340
 * Callers:
 *     ??0CSentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z @ 0x18000579C (--0CSentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z.c)
 *     ??$make_shared@VCEventMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCEventMonitor@Diagnostics@Microsoft@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18006FBA0 (--$make_shared@VCEventMonitor@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 * Callees:
 *     ?Load@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800328E0 (-Load@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEAK_KV?$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAU?$_Wrap_alloc@V?$allocator@K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18006E594 (--$_Uninit_alloc_fill_n1@PEAK_KV-$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAU-$_Wrap_alloc@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CEventMonitor *__fastcall Microsoft::Diagnostics::CEventMonitor::CEventMonitor(
        Microsoft::Diagnostics::CEventMonitor *this,
        __int64 a2)
{
  bool v3; // r8
  void *v4; // rax
  __int64 v5; // rdx
  int v7; // [rsp+58h] [rbp+10h] BYREF
  char *v8; // [rsp+60h] [rbp+18h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CEventMonitor::`vftable';
  std::wstring::wstring((char *)this + 8, a2);
  v7 = 0;
  v8 = (char *)this + 40;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v4 = std::_Allocate(4uLL, 4uLL, v3);
  *((_QWORD *)this + 5) = v4;
  *((_QWORD *)this + 6) = v4;
  *((_QWORD *)this + 7) = *((_QWORD *)this + 5) + 16LL;
  *((_QWORD *)this + 6) = std::_Uninit_alloc_fill_n1<unsigned long *,unsigned __int64,std::allocator<unsigned long>>(
                            *((_QWORD *)this + 5),
                            v5,
                            &v7);
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  Microsoft::Diagnostics::CEventMonitor::Load(this);
  return this;
}
