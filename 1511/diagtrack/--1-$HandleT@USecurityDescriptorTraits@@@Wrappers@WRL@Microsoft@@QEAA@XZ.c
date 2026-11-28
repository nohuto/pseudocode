/*
 * XREFs of ??1?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B7294
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::dtor$2 @ 0x180096CE4 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x1800B7F05 (_Microsoft--Diagnostics--Utils--CreateSecurityDecriptorFromSddl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::CopyOutputDirectory_::_1_::dtor$7 @ 0x1800CDEF6 (_Microsoft--Diagnostics--CEscalationWorkItem--CopyOutputDirectory_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::~HandleT<SecurityDescriptorTraits>(
        _QWORD *a1)
{
  *a1 = &Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::`vftable';
  return Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close(a1);
}
