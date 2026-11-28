/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x180273AE0
 * Callers:
 *     _CRotationManagerSync::_CheckForInitialSuppression_::_1_::dtor$1 @ 0x1801EE948 (_CRotationManagerSync--_CheckForInitialSuppression_--_1_--dtor$1.c)
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$4 @ 0x1801F7364 (_PenWorkspace--Discover--RecentAppsCache--RecentAppsCache_--_1_--dtor$4.c)
 *     _PenWorkspace::Discover::RecentAppsCache::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1801F756D (_PenWorkspace--Discover--RecentAppsCache--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$0 @ 0x1803630D1 (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$0.c)
 *     _PenWorkspace::Discover::RecentAppsCache::_RecentAppsCache_::_1_::dtor$4 @ 0x180453596 (_PenWorkspace--Discover--RecentAppsCache--_RecentAppsCache_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
