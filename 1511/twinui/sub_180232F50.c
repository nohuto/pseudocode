/*
 * XREFs of sub_180232F50 @ 0x180232F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18023148C @ 0x18023148C (sub_18023148C.c)
 */

__int64 __fastcall sub_180232F50(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  v9 = a2;
  sub_180007414(&v9);
  v12 = a2;
  sub_180007414(&v12);
  v3 = sub_18023148C(&v13, &v12);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v13;
  v10 = v4;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_1800CA7D0(&v12);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 336LL))(a2, v4);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0((int)retaddr, 232, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v6);
  sub_180048AE4(&v10);
  sub_1800CA7D0(&v9);
  return v7;
}
