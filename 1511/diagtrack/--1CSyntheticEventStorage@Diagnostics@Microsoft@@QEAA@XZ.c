/*
 * XREFs of ??1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7750
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$0 @ 0x180098F2E (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSyntheticEventStorage::~CSyntheticEventStorage(
        Microsoft::Diagnostics::CSyntheticEventStorage *this)
{
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(&qword_180176B68);
}
