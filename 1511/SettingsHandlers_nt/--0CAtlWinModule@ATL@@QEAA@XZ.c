/*
 * XREFs of ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x180008590
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180001290 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180008680 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

int *__fastcall ATL::CAtlWinModule::CAtlWinModule(ATL::CAtlWinModule *this)
{
  bool v1; // sf
  int *result; // rax

  memset_0(&stru_1803A0518, 0, sizeof(stru_1803A0518));
  ATL::_AtlWinModule = 72;
  qword_1803A0548 = 0LL;
  qword_1803A0550 = 0LL;
  qword_1803A0540 = 0LL;
  v1 = (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_1803A0518) < 0;
  result = &ATL::_AtlWinModule;
  if ( v1 )
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
    ATL::_AtlWinModule = 0;
  }
  return result;
}
