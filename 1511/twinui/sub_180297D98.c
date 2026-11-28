/*
 * XREFs of sub_180297D98 @ 0x180297D98
 * Callers:
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802977FC @ 0x1802977FC (sub_1802977FC.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_180297D98(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  PCWSTR StringRawBuffer; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  char v13; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v14; // [rsp+88h] [rbp+38h]
  HSTRING v15; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h] BYREF

  v14 = a2;
  v11[1] = -2LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 64LL))(a3, &string);
  if ( v6 < 0 )
    sub_180145174((int)retaddr, 747, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v6);
  v15 = 0LL;
  WindowsDeleteString(0LL);
  v15 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 96LL))(a3, &v15);
  if ( v7 < 0 )
    sub_180145174((int)retaddr, 749, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v7);
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 256LL))(a3, &v13);
  if ( v8 < 0 )
    sub_180145174((int)retaddr, 751, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v8);
  StringRawBuffer = WindowsGetStringRawBuffer(v15, 0LL);
  v11[0] = WindowsGetStringRawBuffer(string, 0LL);
  sub_1802977FC(a2, v11, &StringRawBuffer, (unsigned int *)(a1 + 468), &v13);
  WindowsDeleteString(v15);
  v15 = 0LL;
  WindowsDeleteString(string);
  return a2;
}
