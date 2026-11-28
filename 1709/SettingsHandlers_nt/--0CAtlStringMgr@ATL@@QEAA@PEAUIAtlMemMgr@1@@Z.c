/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x180014AC0
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180004BD0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_1803BF308 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_1803BF2F0 = (__int64)&ATL::g_strheap;
  qword_1803BF300 = 0LL;
  dword_1803BF310 = 0;
  result = &ATL::g_strmgr;
  qword_1803BF2F8 = (__int64)&ATL::g_strmgr;
  return result;
}
