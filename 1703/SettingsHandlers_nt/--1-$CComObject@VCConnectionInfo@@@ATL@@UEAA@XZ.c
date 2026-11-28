/*
 * XREFs of ??1?$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ @ 0x180252924
 * Callers:
 *     ??_G?$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z @ 0x180252AE0 (--_G-$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CComObject<CConnectionInfo>::~CComObject<CConnectionInfo>(CConnectionInfo *this)
{
  *(_QWORD *)this = &ATL::CComObject<CConnectionInfo>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CConnectionInfo::~CConnectionInfo(this);
}
