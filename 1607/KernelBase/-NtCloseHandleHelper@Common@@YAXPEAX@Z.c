/*
 * XREFs of ?NtCloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006E520
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x18000D320 (OpenPackageInfoByFullNameForUser.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B976C (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::NtCloseHandleHelper(Common *this, void *a2)
{
  if ( (unsigned __int64)this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    NtClose(this);
}
