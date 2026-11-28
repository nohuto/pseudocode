/*
 * XREFs of sub_1800462B4 @ 0x1800462B4
 * Callers:
 *     sub_18000A2C0 @ 0x18000A2C0 (sub_18000A2C0.c)
 *     sub_18000A40C @ 0x18000A40C (sub_18000A40C.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180132E3C @ 0x180132E3C (sub_180132E3C.c)
 */

__int64 __fastcall sub_1800462B4(HWND a1, unsigned __int64 *a2)
{
  void *v3; // rbx
  int v4; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF
  HANDLE v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  if ( !a1 )
  {
    v4 = -2147024809;
    sub_1800E45D0(retaddr, 2159LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", 2147942487LL);
LABEL_9:
    sub_1800E45D0(retaddr, 2171LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v4);
    goto LABEL_7;
  }
  dwProcessId = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  v8 = OpenProcess(0x1000u, 0, dwProcessId);
  v3 = v8;
  if ( v8 )
    v4 = 0;
  else
    v4 = sub_180047FCC(retaddr, 2163LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp");
  if ( v4 < 0 )
    goto LABEL_9;
  if ( QueryProcessCycleTime(v3, a2) )
    v4 = 0;
  else
    v4 = sub_180047FCC(retaddr, 2172LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp");
LABEL_7:
  sub_180132E3C(&v8);
  return (unsigned int)v4;
}
