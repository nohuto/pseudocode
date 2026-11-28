/*
 * XREFs of ?_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z @ 0x180528788
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18052837C (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1805284F0 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x180528C38 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 */

int __fastcall PropsToXmlEngine::_WritePropvarText(struct IXmlWriter **this, struct tagPROPVARIANT *a2, int a3)
{
  int result; // eax
  struct IXmlWriter *v7; // rdi
  struct IXmlWriterVtbl *lpVtbl; // rax

  result = 0;
  if ( a2->vt )
  {
    result = PropsToXmlEngine::_WritePendingElement(this, (struct CXPContext **)*this);
    if ( result >= 0 )
    {
      result = PropsToXmlEngine::_s_PropVarToStringPropVar(a2);
      if ( result >= 0 )
      {
        v7 = this[1];
        lpVtbl = v7->lpVtbl;
        if ( a3 )
          return ((__int64 (__fastcall *)(struct IXmlWriter *, LARGE_INTEGER))lpVtbl->WriteCData)(v7, a2->hVal);
        else
          return ((__int64 (__fastcall *)(struct IXmlWriter *, LARGE_INTEGER))lpVtbl->WriteString)(v7, a2->hVal);
      }
    }
  }
  return result;
}
