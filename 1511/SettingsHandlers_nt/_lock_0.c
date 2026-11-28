/*
 * XREFs of _lock_0 @ 0x18000E6E2
 * Callers:
 *     _onexit_0 @ 0x18000E2C8 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x180012320 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
