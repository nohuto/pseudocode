/*
 * XREFs of sub_180289120 @ 0x180289120
 * Callers:
 *     sub_1802870A0 @ 0x1802870A0 (sub_1802870A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028AEE8 @ 0x18028AEE8 (sub_18028AEE8.c)
 */

__int64 __fastcall sub_180289120(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[3] != a3 )
  {
    v11 = a3;
    sub_180007414(&v11);
    v11 = a1[3];
    a1[3] = a3;
    sub_180008184(&v11);
  }
  if ( a1[5] != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = a1[5];
    a1[5] = a2;
    sub_180008184(&v11);
  }
  sub_180008184(a1 + 7);
  v7 = sub_18028AEE8(v6, a1 + 7);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 77, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v7);
  return v8;
}
