/*
 * XREFs of ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18001DDAC
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x18001EB10 (ExtensionProgIdExists.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C9B60 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18001DAFC (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

_QWORD *__fastcall Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx

  v4 = *(_QWORD **)a1;
  if ( v4 != a2 )
  {
    if ( v4 )
      Common::StringBuffer::`scalar deleting destructor'(v4, 1);
    *(_QWORD *)a1 = a2;
  }
  return *(_QWORD **)a1;
}
