/*
 * XREFs of ??0?$CComObject@VCConnectionInfo@@@ATL@@QEAA@PEAX@Z @ 0x18023E918
 * Callers:
 *     ?CreateInstance@?$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z @ 0x18023ED84 (-CreateInstance@-$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CConnectionInfo@@QEAA@XZ @ 0x18023E98C (--0CConnectionInfo@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CConnectionInfo *__fastcall ATL::CComObject<CConnectionInfo>::CComObject<CConnectionInfo>(CConnectionInfo *a1)
{
  CConnectionInfo::CConnectionInfo(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CConnectionInfo>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
