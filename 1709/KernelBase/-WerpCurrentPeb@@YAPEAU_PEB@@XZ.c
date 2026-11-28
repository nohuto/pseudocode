/*
 * XREFs of ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18001483C
 * Callers:
 *     WerpUnregisterRuntimeExceptionModule @ 0x180007498 (WerpUnregisterRuntimeExceptionModule.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x1800142AC (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x180014370 (WerpUnregisterMemoryBlock.c)
 *     ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z @ 0x180014444 (-_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180014530 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x180014660 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180014754 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x1800657FC (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     WerpUnregisterFile @ 0x180065C08 (WerpUnregisterFile.c)
 *     ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z @ 0x180065CD8 (-_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z.c)
 *     WerpSetFlags @ 0x180079BB8 (WerpSetFlags.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x1800DCF24 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800DD058 (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x1800DD568 (-_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z.c)
 *     ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z @ 0x1800DD650 (-_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800DE62C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x1800DEBFC (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterMetadata @ 0x1800DED4C (WerpUnregisterMetadata.c)
 * Callees:
 *     <none>
 */

struct _PEB *WerpCurrentPeb(void)
{
  return NtCurrentPeb();
}
