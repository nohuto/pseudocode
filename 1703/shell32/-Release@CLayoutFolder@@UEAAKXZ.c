/*
 * XREFs of ?Release@CLayoutFolder@@UEAAKXZ @ 0x18029B890
 * Callers:
 *     ?Release@CLayoutFolder@@WBA@EAAKXZ @ 0x180116010 (-Release@CLayoutFolder@@WBA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCA@EAAKXZ @ 0x180116020 (-Release@CLayoutFolder@@WCA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCI@EAAKXZ @ 0x180116030 (-Release@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDA@EAAKXZ @ 0x180116040 (-Release@CLayoutFolder@@WDA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDI@EAAKXZ @ 0x180116050 (-Release@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEA@EAAKXZ @ 0x180116060 (-Release@CLayoutFolder@@WEA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEI@EAAKXZ @ 0x180116070 (-Release@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WFA@EAAKXZ @ 0x180116080 (-Release@CLayoutFolder@@WFA@EAAKXZ.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x18029A2C8 (--1CLayoutDefinition@@UEAA@XZ.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x18029A520 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x18029A59C (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18029C178 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x18029CE40 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     CLayoutFolder_CreateInstance @ 0x18029D730 (CLayoutFolder_CreateInstance.c)
 * Callees:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x18029A4F0 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutFolder::Release(CLayoutFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CLayoutFolder::`scalar deleting destructor'(this, 1);
  return v1;
}
