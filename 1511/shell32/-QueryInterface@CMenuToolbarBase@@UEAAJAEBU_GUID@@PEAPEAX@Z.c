/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180550720
 * Callers:
 *     ?QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184DD0 (-QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180555450 (-QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055A090 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055B620 (-QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DD30 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v6; // edi

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_MenuToolbarBase.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_MenuToolbarBase.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_MenuToolbarBase.Data4;
  v6 = 0;
  if ( v4 || !a3 )
  {
    return (unsigned int)CMenuBand::QueryInterface(this[5], a2, a3);
  }
  else
  {
    (*((void (__fastcall **)(CMenuBand **))*this + 1))(this);
    *a3 = this;
  }
  return v6;
}
