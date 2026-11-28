/*
 * XREFs of sub_18047B390 @ 0x18047B390
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045EB0C @ 0x18045EB0C (sub_18045EB0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047B390(_WORD *Context)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  int v6; // r9d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  Context[220] = 257;
  sub_18045EB0C((__int64)(Context + 20));
  v9 = 0LL;
  v2 = *((_QWORD *)Context + 188);
  sub_180008184(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &xmmword_1806B4A28, &v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1234;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v3);
    goto LABEL_9;
  }
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1235;
    goto LABEL_5;
  }
  if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)sub_180478EF0, Context, 0) )
    v4 = 0;
  else
    v4 = sub_180047FCC((int)retaddr, 1243, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v6);
LABEL_9:
  sub_180008184(&v9);
  return v4;
}
