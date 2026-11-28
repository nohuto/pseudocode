/*
 * XREFs of sub_180593084 @ 0x180593084
 * Callers:
 *     sub_180143290 @ 0x180143290 (sub_180143290.c)
 *     sub_180356E0C @ 0x180356E0C (sub_180356E0C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180593084(__int64 a1, __int64 a2, int *a3)
{
  if ( !a3 )
    return 3221225485LL;
  RtlRunOnceExecuteOnce(&RunOnce, (PRTL_RUN_ONCE_INIT_FN)InitFn, 0LL, 0LL);
  return sub_18005B71C(a3);
}
