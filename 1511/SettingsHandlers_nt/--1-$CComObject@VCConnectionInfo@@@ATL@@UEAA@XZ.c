/*
 * XREFs of ??1?$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ @ 0x18023EADC
 * Callers:
 *     ??_G?$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z @ 0x18023ECB0 (--_G-$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CComObject<CConnectionInfo>::~CComObject<CConnectionInfo>(CConnectionInfo *this)
{
  *(_QWORD *)this = &ATL::CComObject<CConnectionInfo>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CConnectionInfo::~CConnectionInfo(this);
}
