/*
 * XREFs of sub_18000A33C @ 0x18000A33C
 * Callers:
 *     sub_18000A3A8 @ 0x18000A3A8 (sub_18000A3A8.c)
 *     sub_1803C66D0 @ 0x1803C66D0 (sub_1803C66D0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180048B38 @ 0x180048B38 (sub_180048B38.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000A33C(__int64 a1, unsigned __int64 *a2)
{
  HANDLE *v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (HANDLE *)(a1 + 1008);
  if ( ((*(_QWORD *)(a1 + 1008) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || (v5 = sub_180048B38(a1, v2), v6 = v5, v5 >= 0) )
  {
    if ( QueryProcessCycleTime(*v2, a2) )
      return 0LL;
    else
      return sub_180047FCC(retaddr, 2202LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp");
  }
  else
  {
    sub_1800E45D0(retaddr, 2199LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v5);
    return v6;
  }
}
