/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180008680
 * Callers:
 *     ??0CComModule@ATL@@QEAA@XZ @ 0x180008500 (--0CComModule@ATL@@QEAA@XZ.c)
 *     ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x180008590 (--0CAtlWinModule@ATL@@QEAA@XZ.c)
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x1800085F0 (--0CAtlBaseModule@ATL@@QEAA@XZ.c)
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ @ 0x18001C258 (-Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
