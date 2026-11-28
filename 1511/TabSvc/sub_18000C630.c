/*
 * XREFs of sub_18000C630 @ 0x18000C630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **sub_18000C630()
{
  void **result; // rax

  result = &ATL::CAtlStringMgr::`vftable';
  ATL::g_strmgr = &ATL::CAtlStringMgr::`vftable';
  return result;
}
