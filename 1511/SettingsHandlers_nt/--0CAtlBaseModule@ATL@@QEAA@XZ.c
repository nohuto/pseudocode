/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x1800085F0
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180001270 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180008680 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  bool v1; // sf
  int *result; // rax

  memset_0(&stru_1803A04D8, 0, sizeof(stru_1803A04D8));
  ATL::_AtlBaseModule = 96;
  Block = 0LL;
  qword_1803A0508 = 0LL;
  qword_1803A04C0 = (__int64)&_ImageBase;
  qword_1803A04B8 = (HMODULE)&_ImageBase;
  qword_1803A04D0 = (__int64)&GUID_ATLVer70;
  byte_1803A04C8 = 1;
  dword_1803A04CC = 2048;
  v1 = (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_1803A04D8) < 0;
  result = &ATL::_AtlBaseModule;
  if ( v1 )
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  return result;
}
