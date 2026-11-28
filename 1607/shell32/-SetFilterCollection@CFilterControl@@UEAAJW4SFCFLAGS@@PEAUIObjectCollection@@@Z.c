/*
 * XREFs of ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x18028EE50
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180253740 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x18028FE54 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CFilterControl::SetFilterCollection(__int64 a1, char a2, IUnknown *a3)
{
  __int64 v5; // rcx

  *(_DWORD *)(a1 + 156) = 1;
  if ( (a2 & 1) != 0 && a3 )
  {
    CFilterControl::_MergeFilterCollection((CFilterControl *)a1, a3);
  }
  else
  {
    IUnknown_Set((IUnknown **)(a1 + 136), a3);
    if ( *(_QWORD *)(a1 + 64) )
    {
      CFilterControl::_InsertFilters((CFilterControl *)a1, (unsigned __int8)(a2 & 2) >> 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
        TemplateEventDescriptor(v5, &FilterControl_PopulateFilters_Stop);
    }
  }
  return 0LL;
}
