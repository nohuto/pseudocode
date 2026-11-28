/*
 * XREFs of ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180057188
 * Callers:
 *     RemoveExtensionProgIds @ 0x180008820 (RemoveExtensionProgIds.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x180056E30 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x180058340 (ExtensionProgIdExists.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800CF3A0 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18004E944 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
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
