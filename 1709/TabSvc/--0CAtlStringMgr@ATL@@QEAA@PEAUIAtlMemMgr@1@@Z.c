/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18000E840
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x1800011D0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

void *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  void *result; // rax

  dword_18002FE78 = 2;
  ATL::g_strmgr = &ATL::CAtlStringMgr::`vftable';
  qword_18002FE60 = (__int64)&ATL::g_strheap;
  qword_18002FE70 = 0LL;
  dword_18002FE80 = 0;
  result = &ATL::g_strmgr;
  qword_18002FE68 = (__int64)&ATL::g_strmgr;
  return result;
}
