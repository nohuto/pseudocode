/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180011000
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x1800012E0 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001107C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  memset_0(&stru_1803B6948, 0, sizeof(stru_1803B6948));
  ATL::_AtlBaseModule = 96;
  Block = 0LL;
  qword_1803B6978 = 0LL;
  qword_1803B6930 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_1803B6940 = (__int64)&GUID_ATLVer70;
  byte_1803B6938 = 1;
  dword_1803B693C = 2048;
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_1803B6948);
  return &ATL::_AtlBaseModule;
}
