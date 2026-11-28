/*
 * XREFs of ??1CEventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800323E8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180005620 (-_Destroy@-$_Ref_count_obj@VCSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18006FC50 (-_Destroy@-$_Ref_count_obj@VCEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::CSentinelMonitor::CSentinelMonitor_::_1_::dtor$1 @ 0x1800894A2 (_Microsoft--Diagnostics--CSentinelMonitor--CSentinelMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ?Save@CEventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180032A20 (-Save@CEventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CEventMonitor::~CEventMonitor(Microsoft::Diagnostics::CEventMonitor *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CEventMonitor::`vftable';
  Microsoft::Diagnostics::CEventMonitor::Save(this);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 7) - (_QWORD)v2) >> 2, 4uLL);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  std::wstring::_Tidy_deallocate_only((char *)this + 8);
}
