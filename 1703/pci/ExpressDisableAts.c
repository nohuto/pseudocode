/*
 * XREFs of ExpressDisableAts @ 0x1C0017D34
 * Callers:
 *     ExpressDisableSvm @ 0x1C0017E90 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C0017F8C (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetAtsControl @ 0x1C00181CC (ExpressSetAtsControl.c)
 */

__int64 __fastcall ExpressDisableAts(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 result; // rax

  result = ExpressSetAtsControl(BugCheckParameter1, a2, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
