/*
 * XREFs of sub_180117444 @ 0x180117444
 * Callers:
 *     sub_1801175DC @ 0x1801175DC (sub_1801175DC.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180117444(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  HWND v4; // rsi
  HWND v5; // rbp
  int v6; // r9d
  DWORD LastError; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  sub_1800B55AC((__int64 *)(a1 + 64), a2);
  v3 = SHCORE_188(sub_180117280, -3LL, 0LL, 0LL, 0LL, a1 + 40);
  *(_QWORD *)(a1 + 48) = v3;
  v4 = (HWND)v3;
  v5 = *(HWND *)(a1 + 56);
  if ( v5 )
  {
    LastError = GetLastError();
    DestroyWindow(v5);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 56) = v4;
  if ( v4 )
  {
    if ( RegisterHotKey(v4, 59, 1u, 0x1Bu) )
    {
      if ( RegisterHotKey(*(HWND *)(a1 + 56), 60, 5u, 0x1Bu) )
        return 0LL;
      v9 = 57;
    }
    else
    {
      v9 = 56;
    }
    return sub_180047FCC((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp", v6);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 55, (int)"shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp", -2147024882);
    return 2147942414LL;
  }
}
