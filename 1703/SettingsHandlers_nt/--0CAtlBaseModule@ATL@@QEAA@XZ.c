/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180016824
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180001290 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800168A0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  memset_0(&stru_1804034F8, 0, sizeof(stru_1804034F8));
  ATL::_AtlBaseModule = 96;
  Block = 0LL;
  qword_180403528 = 0LL;
  qword_1804034E0 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_1804034F0 = (__int64)&GUID_ATLVer70;
  byte_1804034E8 = 1;
  dword_1804034EC = 2048;
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_1804034F8);
  return &ATL::_AtlBaseModule;
}
