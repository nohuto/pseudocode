/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001385C
 * Callers:
 *     ??0CComModule@ATL@@QEAA@XZ @ 0x1800136E8 (--0CComModule@ATL@@QEAA@XZ.c)
 *     ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x18001376C (--0CAtlWinModule@ATL@@QEAA@XZ.c)
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x1800137D8 (--0CAtlBaseModule@ATL@@QEAA@XZ.c)
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ @ 0x180050EB0 (-Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
