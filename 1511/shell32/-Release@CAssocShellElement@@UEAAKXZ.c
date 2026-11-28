/*
 * XREFs of ?Release@CAssocShellElement@@UEAAKXZ @ 0x180081700
 * Callers:
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x180035070 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180035418 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocKeyFromElement @ 0x1800DEDE0 (AssocKeyFromElement.c)
 *     ?Release@CAssocShellElement@@W7EAAKXZ @ 0x180175F10 (-Release@CAssocShellElement@@W7EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCA@EAAKXZ @ 0x180175F20 (-Release@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?Release@CAssocSyncRootShellElement@@UEAAKXZ @ 0x18024EC80 (-Release@CAssocSyncRootShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180033700 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 *     ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x1800806A0 (--_ECAssocProgidElement@@MEAAPEAXI@Z.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x1800B7B10 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocShellElement::Release(CAssocShellElement *this)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CAssocKindElement *__hidden, unsigned int); // rdi

  result = (unsigned int)--*((_DWORD *)this + 4);
  if ( (int)result <= 0 )
  {
    v2 = *(void *(__fastcall **)(CAssocKindElement *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( (char *)v2 == (char *)CAssocProgidElement::`vector deleting destructor' )
    {
      CAssocProgidElement::`vector deleting destructor'(this, 1);
    }
    else
    {
      if ( v2 == CAssocKindElement::`scalar deleting destructor' )
        goto LABEL_9;
      if ( (char *)v2 == (char *)CAssocApplicationElement::`vector deleting destructor' )
      {
        CAssocApplicationElement::`vector deleting destructor'(this, 1);
        return 0LL;
      }
      if ( v2 == CAssocKindElement::`scalar deleting destructor' )
LABEL_9:
        CAssocKindElement::`scalar deleting destructor'(this, 1u);
      else
        v2(this, 1u);
    }
    return 0LL;
  }
  return result;
}
