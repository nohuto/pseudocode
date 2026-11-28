/*
 * XREFs of ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x1800159EC
 * Callers:
 *     ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z @ 0x180015990 (-s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z.c)
 *     ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x1800159C0 (-DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18027FBDC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803BF194 (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 *     ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x1803C0220 (-s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z.c)
 * Callees:
 *     ?Release@CChildId@@UEAAKXZ @ 0x180097560 (-Release@CChildId@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IChildId>(CChildId **a1)
{
  CChildId *v1; // rdx
  unsigned int (__fastcall *v2)(CChildId *__hidden); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CChildId *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CChildId::Release )
      CChildId::Release(v1);
    else
      v2(v1);
  }
}
