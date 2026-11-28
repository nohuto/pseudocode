/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009BE24
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$10 @ 0x1800562FA (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$11 @ 0x18005630D (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$10 @ 0x18009C25F (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$11 @ 0x18009C272 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  DWORD result; // eax

  v1 = *a1;
  if ( v1 )
    return PowerSettingUnregisterNotification(v1);
  return result;
}
