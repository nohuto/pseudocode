/*
 * XREFs of _lock_0 @ 0x1800163C6
 * Callers:
 *     _onexit_0 @ 0x180015D98 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x180018A60 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
