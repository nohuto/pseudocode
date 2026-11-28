/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180032324
 * Callers:
 *     _SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient_::_1_::dtor$2 @ 0x1801C3B70 (_SystemSettings--Environment--NetworkUXManagerClient--NetworkUXManagerClient_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
