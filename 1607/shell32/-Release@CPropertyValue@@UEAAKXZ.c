/*
 * XREFs of ?Release@CPropertyValue@@UEAAKXZ @ 0x1801209E0
 * Callers:
 *     ??1?$CComPtr@UIPropertyValue@@@ATL@@QEAA@XZ @ 0x18008E9CC (--1-$CComPtr@UIPropertyValue@@@ATL@@QEAA@XZ.c)
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18011EB00 (-GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18011F3C8 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18011FF94 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ @ 0x180176FF0 (-HasVisibleContent@CPropertyControlBase@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyValue::Release(CPropertyValue *this)
{
  unsigned __int32 v2; // edi
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CPropertyValue::`vftable';
    PropVariantClear((PROPVARIANT *)((char *)this + 16));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
