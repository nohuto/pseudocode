/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800FF5B4
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180007230 (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD770 (-_Reserve@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::push_back(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // rax
  __int64 *v3; // rdi
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rcx

  v2 = a1[1];
  v3 = a2;
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve((__int64)a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve((__int64)a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
    {
      v3 = (__int64 *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_10:
      std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(v6, v3);
    }
  }
  a1[1] += 16LL;
}
