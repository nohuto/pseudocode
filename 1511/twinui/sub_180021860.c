/*
 * XREFs of sub_180021860 @ 0x180021860
 * Callers:
 *     sub_180022228 @ 0x180022228 (sub_180022228.c)
 * Callees:
 *     sub_1800218D0 @ 0x1800218D0 (sub_1800218D0.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180132E3C @ 0x180132E3C (sub_180132E3C.c)
 *     unknown_libname_6 @ 0x180132E58 (unknown_libname_6.c)
 */

__int64 __fastcall sub_180021860(DWORD dwProcessId, __int64 a2, _BYTE *a3)
{
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  HANDLE v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  *a3 = 0;
  v10 = OpenProcess(0x1000u, 0, dwProcessId);
  unknown_libname_6(&v9, &v10);
  if ( v9 )
  {
    v5 = sub_1800218D0(v9, v4, a3);
    v6 = v5;
    if ( v5 < 0 )
      sub_1800E45D0(retaddr, 72LL, "shell\\lib\\calleridentity\\calleridentity_capability.cpp", (unsigned int)v5);
  }
  else
  {
    v6 = sub_180047FCC(retaddr, 71LL, "shell\\lib\\calleridentity\\calleridentity_capability.cpp");
  }
  sub_180132E3C(&v9);
  return v6;
}
