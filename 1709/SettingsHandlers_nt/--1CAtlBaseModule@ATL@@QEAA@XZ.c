/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x180014478
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x180045770 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_1803B6948);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_1803B6978 = 0LL;
}
