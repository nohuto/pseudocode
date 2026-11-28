/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18001A7E4
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180003BE0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_18040E3B8 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_18040E3A0 = (__int64)&ATL::g_strheap;
  qword_18040E3B0 = 0LL;
  dword_18040E3C0 = 0;
  result = &ATL::g_strmgr;
  qword_18040E3A8 = (__int64)&ATL::g_strmgr;
  return result;
}
