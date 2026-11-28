/*
 * XREFs of ??1ProcessManifestCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8778
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::LoadFromFile_::_1_::dtor$0 @ 0x1800BA6A0 (_Microsoft--Diagnostics--CScenarioManager--LoadFromFile_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProcessManifestCallbacks::~ProcessManifestCallbacks(
        Microsoft::Diagnostics::ProcessManifestCallbacks *this,
        __int64 a2)
{
  __int64 v3; // rdx

  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 64, a2);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this, v3);
}
