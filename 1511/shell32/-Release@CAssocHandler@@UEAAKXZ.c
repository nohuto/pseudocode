/*
 * XREFs of ?Release@CAssocHandler@@UEAAKXZ @ 0x180038D20
 * Callers:
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1800383E0 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180038538 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180038BA8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?Release@CAssocHandler@@WBA@EAAKXZ @ 0x1801771E0 (-Release@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WBI@EAAKXZ @ 0x1801771F0 (-Release@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCA@EAAKXZ @ 0x180177200 (-Release@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCI@EAAKXZ @ 0x180177210 (-Release@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDA@EAAKXZ @ 0x180177220 (-Release@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDI@EAAKXZ @ 0x180177230 (-Release@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WEA@EAAKXZ @ 0x180177240 (-Release@CAssocHandler@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180038D70 (--_ECAssocHandler@@EEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocHandler::Release(CAssocHandler *this)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CAssocHandler *__hidden, unsigned int); // rdi

  result = (unsigned int)--*((_DWORD *)this + 18);
  if ( (int)result <= 0 )
  {
    v2 = *(void *(__fastcall **)(CAssocHandler *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v2 == CAssocHandler::`vector deleting destructor' )
      CAssocHandler::`vector deleting destructor'(this, 1u);
    else
      v2(this, 1u);
    return 0LL;
  }
  return result;
}
