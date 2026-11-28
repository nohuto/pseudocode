/*
 * XREFs of ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180054FE0
 * Callers:
 *     CMenuBand_CreateInstance @ 0x180053B30 (CMenuBand_CreateInstance.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054D80 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1AC0 (-QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1AD0 (-QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1AE0 (-QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1AF0 (-QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1B00 (-QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1B10 (-QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1B20 (-QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1B30 (-QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1B40 (-QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1B50 (-QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1B60 (-QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1B70 (-QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180255970 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051EE10 (-GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CancelMenu@CToolbarMenu@@IEAAXXZ @ 0x18052A08C (-_CancelMenu@CToolbarMenu@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::QueryInterface(CMenuBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // ecx
  __int64 v8; // rax

  v6 = QISearch(this, &stru_180589440, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1805894E0, riid, ppv);
    if ( v6 < 0 )
    {
      v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&CLSID_MenuBand.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&CLSID_MenuBand.Data1 )
        v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)CLSID_MenuBand.Data4;
      if ( !v8 )
      {
        ++*((_DWORD *)this + 16);
        v6 = 0;
        *ppv = this;
      }
    }
  }
  return (unsigned int)v6;
}
