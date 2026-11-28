/*
 * XREFs of ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800D6EF0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180087CDC (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocKeyFromElement @ 0x1800D215C (AssocKeyFromElement.c)
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800D3480 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     ?Release@CAssocShellElement@@W7EAAKXZ @ 0x1801B3B70 (-Release@CAssocShellElement@@W7EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCA@EAAKXZ @ 0x1801B3B80 (-Release@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCI@EAAKXZ @ 0x1801B3B90 (-Release@CAssocShellElement@@WCI@EAAKXZ.c)
 *     ?Release@CAssocSyncRootShellElement@@UEAAKXZ @ 0x1802AD3B0 (-Release@CAssocSyncRootShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x1800461E0 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x1800D5170 (--_ECAssocProgidElement@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::Release(CAssocShellElement *this)
{
  __int64 result; // rax
  CAssocKindElement *(__fastcall *v2)(CAssocKindElement *, char); // rax

  result = (unsigned int)--*((_DWORD *)this + 4);
  if ( (int)result <= 0 )
  {
    v2 = *(CAssocKindElement *(__fastcall **)(CAssocKindElement *, char))(*(_QWORD *)this + 40LL);
    if ( v2 == CAssocProgidElement::`vector deleting destructor' )
    {
      CAssocProgidElement::`vector deleting destructor'(this, 1);
    }
    else if ( v2 == CAssocKindElement::`scalar deleting destructor' )
    {
      CAssocKindElement::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v2(this, 1);
    }
    return 0LL;
  }
  return result;
}
