/*
 * XREFs of DSA_DestroyCallback @ 0x1802350D0
 * Callers:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18022AC50 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18022E0F0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180234C00 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     DSA_EnumCallback @ 0x18023511C (DSA_EnumCallback.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  HANDLE v4; // rax
  HANDLE ProcessHeap; // rax

  if ( pfnCB )
    DSA_EnumCallback(hdsa, pfnCB, pData);
  if ( hdsa )
  {
    if ( !*((_QWORD *)hdsa + 1) || (v4 = GetProcessHeap(), (int)CCv6s_HeapFree(v4, *((void **)hdsa + 1)) >= 0) )
    {
      ProcessHeap = GetProcessHeap();
      CCv6s_HeapFree(ProcessHeap, hdsa);
    }
  }
}
