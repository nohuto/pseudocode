/*
 * XREFs of ??1?$AutoPtr@VAppXMiniRepository@@$1??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@@Z@Common@@QEAA@XZ @ 0x1800AC96C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180055CF0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(
        void **a1)
{
  PVOID *v1; // rbx
  PVOID v2; // rcx
  HKEY v3; // rcx

  v1 = (PVOID *)*a1;
  if ( *a1 )
  {
    Common::GlobalHeap::Free(v1[1]);
    v2 = v1[3];
    v1[1] = 0LL;
    Common::GlobalHeap::Free(v2);
    v3 = (HKEY)*v1;
    v1[3] = 0LL;
    *((_DWORD *)v1 + 4) = 0;
    if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v3);
    Common::GlobalHeap::Free(v1);
  }
}
