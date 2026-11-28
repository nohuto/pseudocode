/*
 * XREFs of ??1?$CComPtr@UIPropertyValue@@@ATL@@QEAA@XZ @ 0x18008E9CC
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18011AB78 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x1801209E0 (-Release@CPropertyValue@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IPropertyValue>::~CComPtr<IPropertyValue>(CPropertyValue **a1)
{
  CPropertyValue *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CPropertyValue::Release )
      CPropertyValue::Release(v1);
    else
      v2();
  }
}
