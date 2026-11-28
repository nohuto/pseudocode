/*
 * XREFs of ?Release@CAssocHandler@@UEAAKXZ @ 0x180021730
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180020E38 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x180021088 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1800212E0 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?Release@CAssocHandler@@WBA@EAAKXZ @ 0x1801B55A0 (-Release@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WBI@EAAKXZ @ 0x1801B55B0 (-Release@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCA@EAAKXZ @ 0x1801B55C0 (-Release@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCI@EAAKXZ @ 0x1801B55D0 (-Release@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDA@EAAKXZ @ 0x1801B55E0 (-Release@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDI@EAAKXZ @ 0x1801B55F0 (-Release@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WEA@EAAKXZ @ 0x1801B5600 (-Release@CAssocHandler@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180021D90 (--_ECAssocHandler@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::Release(CAssocHandler *this)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CAssocHandler *__hidden, unsigned int); // rax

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
