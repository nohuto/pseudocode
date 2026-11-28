/*
 * XREFs of RemoveCtrlHandler @ 0x180061014
 * Callers:
 *     SetConsoleCtrlHandler @ 0x180060E70 (SetConsoleCtrlHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveCtrlHandler(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r8
  _QWORD *v3; // rax
  __int64 result; // rax

  v1 = HandlerListLength;
  v2 = 0LL;
  if ( HandlerListLength )
  {
    v3 = HandlerList;
    while ( *v3 != a1 )
    {
      v2 = (unsigned int)(v2 + 1);
      ++v3;
      if ( (unsigned int)v2 >= HandlerListLength )
        goto LABEL_9;
    }
    if ( (unsigned int)v2 < HandlerListLength - 1 )
    {
      memmove(
        (char *)HandlerList + 8 * v2,
        (char *)HandlerList + 8 * v2 + 8,
        8LL * (unsigned int)(HandlerListLength - v2 - 1));
      v1 = HandlerListLength;
    }
    result = 1LL;
    HandlerListLength = v1 - 1;
  }
  else
  {
LABEL_9:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  return result;
}
