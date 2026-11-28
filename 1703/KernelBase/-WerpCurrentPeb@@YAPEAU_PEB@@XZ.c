/*
 * XREFs of ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18000F9A0
 * Callers:
 *     WerpUnregisterFile @ 0x18000F0E8 (WerpUnregisterFile.c)
 *     ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z @ 0x18000F1B8 (-_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18000F408 (WerpUnregisterMemoryBlock.c)
 *     ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z @ 0x18000F4DC (-_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x18000F5D0 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18000F694 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18000F7C4 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x18000F8B8 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x1800103BC (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     WerpSetFlags @ 0x180011A1C (WerpSetFlags.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x1800D3BBC (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800D3CF0 (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x1800D4200 (-_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z.c)
 *     ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z @ 0x1800D42E8 (-_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z.c)
 *     WerpUnregisterDumpCollection @ 0x1800D557C (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterMetadata @ 0x1800D56CC (WerpUnregisterMetadata.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x1800D581C (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     <none>
 */

struct _PEB *WerpCurrentPeb(void)
{
  return NtCurrentPeb();
}
