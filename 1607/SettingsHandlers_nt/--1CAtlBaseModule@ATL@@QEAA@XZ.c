/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x18001650C
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1800470F0 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_18044C498);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_18044C4C8 = 0LL;
}
