/*
 * XREFs of ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802FC424
 * Callers:
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x1802FC378 (-AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z @ 0x1802FCFBC (-_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z @ 0x1803BD8D8 (-CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z @ 0x1803BFDFC (-_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z.c)
 *     ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x180468474 (-IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x1804685E8 (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046A9D4 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<tagITEMKEY>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(8, a2);
  *a1 = v3;
  return v3 != 0LL;
}
