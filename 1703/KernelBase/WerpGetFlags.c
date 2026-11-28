/*
 * XREFs of WerpGetFlags @ 0x180057448
 * Callers:
 *     WerGetFlags @ 0x180057440 (WerGetFlags.c)
 * Callees:
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800574E0 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall WerpGetFlags(HANDLE hProcess, _DWORD *a2)
{
  __int64 result; // rax
  _BYTE v5[2196]; // [rsp+30h] [rbp-8F8h] BYREF
  int v6; // [rsp+8C4h] [rbp-64h]

  memset_0(v5, 0, 0x8E0uLL);
  if ( hProcess && a2 )
  {
    result = WerpGetHeaderFromProcess(hProcess, (struct _WER_PEB_HEADER_BLOCK *)v5);
    if ( (int)result >= 0 )
    {
      *a2 = v6;
      return 0LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 3967);
    return 2147942487LL;
  }
  return result;
}
