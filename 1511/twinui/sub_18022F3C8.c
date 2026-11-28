/*
 * XREFs of sub_18022F3C8 @ 0x18022F3C8
 * Callers:
 *     sub_1800F0914 @ 0x1800F0914 (sub_1800F0914.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18022F3C8(char *Context, DWORD dwProcessId)
{
  unsigned int v4; // edi
  HANDLE *v6; // r15
  HANDLE v7; // rbx
  int v8; // r9d
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  if ( !dwProcessId )
  {
    sub_1800E45D0((int)retaddr, 107, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp", -2147024809);
    return 2147942487LL;
  }
  sub_1800C6098((__int64)(Context + 8), (__int64)&v11);
  v6 = (HANDLE *)(Context + 56);
  if ( *((_QWORD *)Context + 7) )
  {
    UnregisterWait(*v6);
    *v6 = 0LL;
  }
  if ( *((_QWORD *)Context + 6) )
    sub_180142FFC((void **)Context + 6);
  v7 = OpenProcess(0x100000u, 0, dwProcessId);
  sub_180142FFC((void **)Context + 6);
  *((_QWORD *)Context + 6) = v7;
  if ( !v7 )
  {
    v9 = 130;
LABEL_12:
    v4 = sub_180047FCC((int)retaddr, v9, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp", v8);
    goto LABEL_13;
  }
  if ( !RegisterWaitForSingleObject((PHANDLE)Context + 7, v7, sub_18022F500, Context, 0xFFFFFFFF, 8u) )
  {
    *((_DWORD *)Context + 16) = 0;
    sub_180142FFC((void **)Context + 6);
    v9 = 142;
    goto LABEL_12;
  }
  *((_DWORD *)Context + 16) = dwProcessId;
LABEL_13:
  sub_18014542C(&v11);
  return v4;
}
