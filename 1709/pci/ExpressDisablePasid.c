/*
 * XREFs of ExpressDisablePasid @ 0x1C0019B10
 * Callers:
 *     ExpressDisableSvm @ 0x1C0019C3C (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C0019D30 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetPasidControl @ 0x1C001A044 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressDisablePasid(ULONG_PTR BugCheckParameter1)
{
  __int64 result; // rax

  result = ExpressSetPasidControl(BugCheckParameter1, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
