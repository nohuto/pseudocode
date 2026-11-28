/*
 * XREFs of sub_180291260 @ 0x180291260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180291260(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  unsigned int v2; // ebx
  HWND v4; // rax
  int v5; // r9d
  char *v6; // rax
  int v7; // r9d
  char *v8; // rdi
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  char *v12; // [rsp+48h] [rbp+10h]

  v1 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 296);
  v2 = 0;
  if ( !v1 )
    return 2147947423LL;
  v4 = (HWND)sub_18011E1C8(v1);
  if ( !GetWindowThreadProcessId(v4, &dwProcessId) )
    return sub_180047FCC(
             (int)retaddr,
             274,
             (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
             v5);
  v6 = (char *)OpenProcess(1u, 0, dwProcessId);
  v8 = v6;
  v12 = v6;
  if ( !v6 )
  {
    v9 = 276;
LABEL_9:
    v2 = sub_180047FCC((int)retaddr, v9, (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v7);
    goto LABEL_10;
  }
  if ( !TerminateProcess(v6, 1u) )
  {
    v9 = 277;
    goto LABEL_9;
  }
LABEL_10:
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  return v2;
}
