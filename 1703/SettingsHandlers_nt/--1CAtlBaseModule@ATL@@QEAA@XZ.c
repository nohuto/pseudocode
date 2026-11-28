/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x180019DD4
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x18004A6E0 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_1804034F8);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_180403528 = 0LL;
}
