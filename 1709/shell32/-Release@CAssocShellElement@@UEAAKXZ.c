/*
 * XREFs of ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800A4EA0
 * Callers:
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800709A0 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     AssocKeyFromElement @ 0x18009D418 (AssocKeyFromElement.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB3B8 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CAssocShellElement@@W7EAAKXZ @ 0x180114040 (-Release@CAssocShellElement@@W7EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCA@EAAKXZ @ 0x180114050 (-Release@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCI@EAAKXZ @ 0x180114060 (-Release@CAssocShellElement@@WCI@EAAKXZ.c)
 *     ?Release@CAssocSyncRootShellElement@@UEAAKXZ @ 0x1801F7300 (-Release@CAssocSyncRootShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180011FA0 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 *     ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x1800A3AB0 (--_ECAssocProgidElement@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::Release(CAssocShellElement *this)
{
  __int64 result; // rax
  CAssocApplicationElement *(__fastcall *v2)(CAssocApplicationElement *, char); // rax

  result = (unsigned int)--*((_DWORD *)this + 4);
  if ( (int)result <= 0 )
  {
    v2 = *(CAssocApplicationElement *(__fastcall **)(CAssocApplicationElement *, char))(*(_QWORD *)this + 40LL);
    if ( v2 == CAssocProgidElement::`vector deleting destructor' )
    {
      CAssocProgidElement::`vector deleting destructor'(this, 1);
    }
    else if ( v2 == CAssocApplicationElement::`vector deleting destructor' )
    {
      CAssocApplicationElement::`vector deleting destructor'(this, 1);
    }
    else
    {
      v2(this, 1);
    }
    return 0LL;
  }
  return result;
}
