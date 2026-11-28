/*
 * XREFs of _unlock_0 @ 0x1801AB41A
 * Callers:
 *     _onexit_0 @ 0x1801AB0D0 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1801ABB24 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
