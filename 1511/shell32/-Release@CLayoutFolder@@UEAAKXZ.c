/*
 * XREFs of ?Release@CLayoutFolder@@UEAAKXZ @ 0x180042A80
 * Callers:
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x180041884 (--1CLayoutDefinition@@UEAA@XZ.c)
 *     CLayoutFolder_CreateInstance @ 0x180041F70 (CLayoutFolder_CreateInstance.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180043A58 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x180043BEC (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 *     ?Release@CLayoutFolder@@WBA@EAAKXZ @ 0x180179C80 (-Release@CLayoutFolder@@WBA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCA@EAAKXZ @ 0x180179C90 (-Release@CLayoutFolder@@WCA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCI@EAAKXZ @ 0x180179CA0 (-Release@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDA@EAAKXZ @ 0x180179CB0 (-Release@CLayoutFolder@@WDA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDI@EAAKXZ @ 0x180179CC0 (-Release@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEA@EAAKXZ @ 0x180179CD0 (-Release@CLayoutFolder@@WEA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEI@EAAKXZ @ 0x180179CE0 (-Release@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WFA@EAAKXZ @ 0x180179CF0 (-Release@CLayoutFolder@@WFA@EAAKXZ.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180300734 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x180300BA0 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180042C1C (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CLayoutFolder::Release(CLayoutFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v2 && this )
  {
    CLayoutFolder::~CLayoutFolder(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
