/*
 * XREFs of sub_180416D84 @ 0x180416D84
 * Callers:
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     unknown_libname_159 @ 0x1801E29F0 (unknown_libname_159.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180416D84(__int64 a1, _QWORD *a2)
{
  void **v3; // rax
  int UserContext; // eax
  unsigned int v5; // ebx
  int v6; // edx
  HANDLE v7; // rbx
  void **v8; // rax
  int v9; // r9d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE hObject; // [rsp+40h] [rbp+8h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ProcessHandle = 0LL;
  hObject = 0LL;
  v3 = unknown_libname_159(&ProcessHandle);
  UserContext = sub_1800B2E90(0x1000u, 0, v3);
  v5 = UserContext;
  if ( UserContext < 0 )
  {
    v6 = 163;
LABEL_7:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\inc\\picker.h", UserContext);
    goto LABEL_9;
  }
  v7 = ProcessHandle;
  v8 = unknown_libname_159(&hObject);
  if ( !OpenProcessToken(v7, 8u, v8) )
  {
    v5 = sub_180047FCC((int)retaddr, 164, (int)"shell\\inc\\picker.h", v9);
    goto LABEL_9;
  }
  UserContext = UMgrQueryUserContext(hObject, a2);
  v5 = UserContext;
  if ( UserContext < 0 )
  {
    v6 = 165;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_9:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ProcessHandle);
  return v5;
}
