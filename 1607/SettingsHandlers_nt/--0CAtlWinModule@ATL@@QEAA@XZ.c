/*
 * XREFs of ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x18001376C
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x1800012E0 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001385C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

int *__fastcall ATL::CAtlWinModule::CAtlWinModule(ATL::CAtlWinModule *this)
{
  int v1; // eax
  int v2; // ecx
  bool v3; // sf
  int *result; // rax

  memset_0(&stru_18044C4D8, 0, sizeof(stru_18044C4D8));
  ATL::_AtlWinModule = 72;
  qword_18044C508 = 0LL;
  qword_18044C510 = 0LL;
  qword_18044C500 = 0LL;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_18044C4D8);
  v2 = ATL::_AtlWinModule;
  v3 = v1 < 0;
  result = &ATL::_AtlWinModule;
  if ( v3 )
    v2 = 0;
  ATL::_AtlWinModule = v2;
  return result;
}
