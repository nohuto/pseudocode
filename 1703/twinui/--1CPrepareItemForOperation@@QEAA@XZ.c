/*
 * XREFs of ??1CPrepareItemForOperation@@QEAA@XZ @ 0x1801C3FD0
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::dtor$1 @ 0x1801D2D72 (_CBrokeredLauncher--CLaunchHelper--_TriggerStreamedFileWriterIfNecessary_--_1_--dtor$1.c)
 *     _PenWorkspace::Discover::RecentAppsCache::LoadOEMApps_::_1_::dtor$3 @ 0x1803706EF (_PenWorkspace--Discover--RecentAppsCache--LoadOEMApps_--_1_--dtor$3.c)
 *     _PenWorkspace::Discover::RecentAppsCache::LoadOEMApps_::_1_::dtor$4 @ 0x1803706FB (_PenWorkspace--Discover--RecentAppsCache--LoadOEMApps_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrepareItemForOperation::~CPrepareItemForOperation(
        ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_currentObject);
}
