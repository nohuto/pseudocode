/*
 * XREFs of _lock_0 @ 0x1801AB40E
 * Callers:
 *     _onexit_0 @ 0x1801AB0D0 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1801ABA94 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
