/*
 * XREFs of _unlock_0 @ 0x180019A7E
 * Callers:
 *     _onexit_0 @ 0x180019684 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001D530 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
