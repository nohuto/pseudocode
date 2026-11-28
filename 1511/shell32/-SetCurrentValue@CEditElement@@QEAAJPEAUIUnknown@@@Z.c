/*
 * XREFs of ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z @ 0x18040FA20
 * Callers:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x18003F16C (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x180403744 (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEditElement::SetCurrentValue(IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  IUnknown *v5; // rsi

  v4 = 0;
  IUnknown_Set(this + 44, a2);
  v5 = this[46];
  if ( v5 )
    return ((unsigned int (__fastcall *)(IUnknown *, struct IUnknown *))v5->lpVtbl[3].Release)(v5, a2);
  return v4;
}
