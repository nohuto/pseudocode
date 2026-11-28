/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x18000B218
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1800180C0 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_1803A04D8);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_1803A0508 = 0LL;
}
