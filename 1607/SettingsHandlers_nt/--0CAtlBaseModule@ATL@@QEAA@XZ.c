/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x1800137D8
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x1800012C0 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001385C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  memset_0(&stru_18044C498, 0, sizeof(stru_18044C498));
  ATL::_AtlBaseModule = 96;
  Block = 0LL;
  qword_18044C4C8 = 0LL;
  qword_18044C480 = (__int64)&_ImageBase;
  qword_18044C478 = (HMODULE)&_ImageBase;
  qword_18044C490 = (__int64)&GUID_ATLVer70;
  byte_18044C488 = 1;
  dword_18044C48C = 2048;
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_18044C498);
  return &ATL::_AtlBaseModule;
}
