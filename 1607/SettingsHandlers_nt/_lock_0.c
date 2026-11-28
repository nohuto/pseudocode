/*
 * XREFs of _lock_0 @ 0x180019A72
 * Callers:
 *     _onexit_0 @ 0x180019684 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001D4A0 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
