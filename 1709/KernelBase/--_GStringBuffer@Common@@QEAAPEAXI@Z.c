/*
 * XREFs of ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18004E944
 * Callers:
 *     RemoveExtensionProgIds @ 0x180008820 (RemoveExtensionProgIds.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x180056E30 (GetExtensionProgIds.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180057188 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ExtensionProgIdExists @ 0x180058340 (ExtensionProgIdExists.c)
 *     ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x1800CF220 (-Delete@-$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800CF3A0 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall Common::StringBuffer::`scalar deleting destructor'(_QWORD *P, char a2)
{
  void *v4; // rcx

  v4 = (void *)P[1];
  if ( v4 )
    Common::GlobalHeap::Free(v4);
  if ( (a2 & 1) != 0 )
    Common::GlobalHeap::Free(P);
  return P;
}
