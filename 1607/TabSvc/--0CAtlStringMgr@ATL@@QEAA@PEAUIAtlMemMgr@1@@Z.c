/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18000BDE0
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180001060 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

void *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  void *result; // rax

  dword_180024B78 = 2;
  ATL::g_strmgr = &ATL::CAtlStringMgr::`vftable';
  qword_180024B60 = (__int64)&ATL::g_strheap;
  qword_180024B70 = 0LL;
  dword_180024B80 = 0;
  result = &ATL::g_strmgr;
  qword_180024B68 = (__int64)&ATL::g_strmgr;
  return result;
}
