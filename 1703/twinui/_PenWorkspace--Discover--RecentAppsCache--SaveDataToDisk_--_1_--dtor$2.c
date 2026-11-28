/*
 * XREFs of _PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk_::_1_::dtor$2 @ 0x180370DC1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk_::_1_::dtor_2(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 8);
}
