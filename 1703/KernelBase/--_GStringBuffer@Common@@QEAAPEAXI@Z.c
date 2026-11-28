/*
 * XREFs of ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18001DAFC
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18001DDAC (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ExtensionProgIdExists @ 0x18001EB10 (ExtensionProgIdExists.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x1800C9970 (-Delete@-$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C9B60 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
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
