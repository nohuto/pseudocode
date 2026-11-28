/*
 * XREFs of ?push_back@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18007DC30
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D194 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180102AB0 (-_Growmap@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

_QWORD *__fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::push_back(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rdi
  _QWORD *result; // rax
  _QWORD *v6; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Growmap(a1);
  a1[3] &= a1[2] - 1LL;
  v4 = (a1[2] - 1LL) & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(a1[1] + 8 * v4) )
    *(_QWORD *)(a1[1] + 8 * v4) = std::_Allocate(1uLL, 0x10uLL);
  result = (_QWORD *)a1[1];
  v6 = (_QWORD *)result[v4];
  if ( v6 )
    result = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v6, a2);
  ++a1[4];
  return result;
}
