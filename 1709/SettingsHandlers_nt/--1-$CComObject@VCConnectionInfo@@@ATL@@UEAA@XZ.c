/*
 * XREFs of ??1?$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ @ 0x18020EB78
 * Callers:
 *     ??_G?$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z @ 0x18020ED30 (--_G-$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CComObject<CConnectionInfo>::~CComObject<CConnectionInfo>(CConnectionInfo *this)
{
  *(_QWORD *)this = &ATL::CComObject<CConnectionInfo>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CConnectionInfo::~CConnectionInfo(this);
}
