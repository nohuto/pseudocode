/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C14B8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$17 @ 0x1800C0F7C (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::ScenarioManager::_ScenarioManager_::_1_::dtor$17 @ 0x1800C1D0C (_Microsoft--Diagnostics--ScenarioManager--_ScenarioManager_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return FindCloseChangeNotification(v1);
  return result;
}
