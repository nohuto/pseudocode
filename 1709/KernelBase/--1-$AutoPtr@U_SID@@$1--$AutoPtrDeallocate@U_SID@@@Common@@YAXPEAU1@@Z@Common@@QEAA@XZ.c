/*
 * XREFs of ??1?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAA@XZ @ 0x1800AC964
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180055CF0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(
        PVOID *a1)
{
  Common::GlobalHeap::Free(*a1);
}
