/*
 * XREFs of ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802FC3D4
 * Callers:
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x1802FC378 (-AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z @ 0x1802FCFBC (-_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z @ 0x1803BD8D8 (-CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z @ 0x1803BFDFC (-_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z.c)
 *     ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x180468474 (-IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x18046A350 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046A9D4 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18046BDC0 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<tagITEMKEY>::AppendItem(HDSA *a1, const void *a2, int *a3)
{
  int inserted; // eax
  int v5; // ecx
  __int64 result; // rax

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v5 = inserted;
  if ( a3 )
    *a3 = inserted;
  result = 2147942414LL;
  if ( v5 != -1 )
    return 0LL;
  return result;
}
