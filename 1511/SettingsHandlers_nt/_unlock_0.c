/*
 * XREFs of _unlock_0 @ 0x18000E6EE
 * Callers:
 *     _onexit_0 @ 0x18000E2C8 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800123B0 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
