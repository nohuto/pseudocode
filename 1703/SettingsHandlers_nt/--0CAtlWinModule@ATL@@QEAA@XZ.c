/*
 * XREFs of ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x1800167C0
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x1800012B0 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800168A0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

int *__fastcall ATL::CAtlWinModule::CAtlWinModule(ATL::CAtlWinModule *this)
{
  int v1; // eax
  int v2; // ecx
  bool v3; // sf
  int *result; // rax

  memset_0(&stru_180403538, 0, sizeof(stru_180403538));
  ATL::_AtlWinModule = 72;
  qword_180403568 = 0LL;
  qword_180403570 = 0LL;
  qword_180403560 = 0LL;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_180403538);
  v2 = ATL::_AtlWinModule;
  v3 = v1 < 0;
  result = &ATL::_AtlWinModule;
  if ( v3 )
    v2 = 0;
  ATL::_AtlWinModule = v2;
  return result;
}
