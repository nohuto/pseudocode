/*
 * XREFs of ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18004BFA0
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?Release@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x180116820 (-Release@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ @ 0x180116830 (-Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x180116840 (-Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ @ 0x180116850 (-Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x180116860 (-Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ @ 0x180116870 (-Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x180116880 (-Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ @ 0x180116890 (-Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18004BC84 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Release(CRegistryVerbsContextMenu *this)
{
  unsigned __int32 v2; // ebx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
