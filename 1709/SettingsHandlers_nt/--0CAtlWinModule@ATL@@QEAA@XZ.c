/*
 * XREFs of ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x180010F9C
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180001300 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001107C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 */

int *__fastcall ATL::CAtlWinModule::CAtlWinModule(ATL::CAtlWinModule *this)
{
  int v1; // eax
  int v2; // ecx
  bool v3; // sf
  int *result; // rax

  memset_0(&stru_1803B6988, 0, sizeof(stru_1803B6988));
  ATL::_AtlWinModule = 72;
  qword_1803B69B8 = 0LL;
  qword_1803B69C0 = 0LL;
  qword_1803B69B0 = 0LL;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_1803B6988);
  v2 = ATL::_AtlWinModule;
  v3 = v1 < 0;
  result = &ATL::_AtlWinModule;
  if ( v3 )
    v2 = 0;
  ATL::_AtlWinModule = v2;
  return result;
}
