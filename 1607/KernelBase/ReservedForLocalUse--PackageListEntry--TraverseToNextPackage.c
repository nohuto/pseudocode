/*
 * XREFs of ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x1800BE304
 * Callers:
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800BE320 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::PackageListEntry::TraverseToNextPackage(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( v2 )
      return v2 - 8;
  }
  return result;
}
