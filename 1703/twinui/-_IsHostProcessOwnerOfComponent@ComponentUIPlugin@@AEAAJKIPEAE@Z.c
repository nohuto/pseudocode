/*
 * XREFs of ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x180020930
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1800212B0 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180206970 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
        ComponentUIPlugin *this,
        __int64 pidHost,
        __int64 componentViewInstanceId,
        unsigned __int8 *value)
{
  return ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, __int64, __int64, unsigned __int8 *))this->m_componentRelationshipStore.ptr_->IsHostProcessOwnerOfComponent)(
           this->m_componentRelationshipStore.ptr_,
           pidHost,
           componentViewInstanceId,
           value);
}
