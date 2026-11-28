/*
 * XREFs of ?Release@CLayoutFolder@@UEAAKXZ @ 0x180298140
 * Callers:
 *     ?Release@CLayoutFolder@@WBA@EAAKXZ @ 0x1801166E0 (-Release@CLayoutFolder@@WBA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCA@EAAKXZ @ 0x1801166F0 (-Release@CLayoutFolder@@WCA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCI@EAAKXZ @ 0x180116700 (-Release@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDA@EAAKXZ @ 0x180116710 (-Release@CLayoutFolder@@WDA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDI@EAAKXZ @ 0x180116720 (-Release@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEA@EAAKXZ @ 0x180116730 (-Release@CLayoutFolder@@WEA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEI@EAAKXZ @ 0x180116740 (-Release@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WFA@EAAKXZ @ 0x180116750 (-Release@CLayoutFolder@@WFA@EAAKXZ.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x180296AA0 (--1CLayoutDefinition@@UEAA@XZ.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180296CF0 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x180296D6C (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180298A40 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x180299708 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     CLayoutFolder_CreateInstance @ 0x180299EC0 (CLayoutFolder_CreateInstance.c)
 * Callees:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x180296CC0 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutFolder::Release(CLayoutFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CLayoutFolder::`scalar deleting destructor'(this, 1);
  return v1;
}
