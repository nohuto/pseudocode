/*
 * XREFs of sub_1801103A0 @ 0x1801103A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180110264 @ 0x180110264 (sub_180110264.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 *     sub_180114830 @ 0x180114830 (sub_180114830.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801103A0(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rdi
  int v9; // eax
  int v10; // r15d
  int v11; // ebx
  __int64 (__fastcall *v13)(_QWORD, __int64, _QWORD *); // rsi
  int v14; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 (__fastcall ***v16)(_QWORD, __int64, _QWORD *); // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
    v8 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  else
    v8 = 0LL;
  v9 = sub_1801142CC(v8);
  *a4 = 0LL;
  v16 = 0LL;
  v10 = v9;
  sub_18011472C(&v16);
  v11 = sub_180110264(a1, a2, 1, &v16, 0LL);
  if ( v11 >= 0 )
  {
    v13 = **v16;
    v14 = (char *)v13 == (char *)sub_180114830 ? sub_180114830(v16, a3, a4) : v13(v16, a3, a4);
    v11 = v14;
    if ( v14 < 0 )
      sub_1800E45D0((int)retaddr, 161, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v14);
  }
  sub_18011472C(&v16);
  if ( v10 >= 0 )
    LeaveCriticalSection(v8);
  return (unsigned int)v11;
}
