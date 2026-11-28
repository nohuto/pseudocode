/*
 * XREFs of sub_180231FC0 @ 0x180231FC0
 * Callers:
 *     sub_180233240 @ 0x180233240 (sub_180233240.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180231960 @ 0x180231960 (sub_180231960.c)
 *     sub_180232468 @ 0x180232468 (sub_180232468.c)
 */

__int64 __fastcall sub_180231FC0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // edx
  int v7; // eax
  __int64 v8; // rcx
  volatile signed __int32 *v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int32 *v14; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v16; // [rsp+78h] [rbp+28h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  v17 = 0LL;
  sub_180008184(&v17);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_1805F0D20,
         &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 277;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v4);
    goto LABEL_12;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 280;
    goto LABEL_5;
  }
  v16 = 0LL;
  sub_180008184(&v16);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v16);
  v5 = v7;
  if ( v7 >= 0 )
  {
    sub_180112850(a1, &v10);
    v12[1] = v11;
    v13 = v16;
    sub_180007414(&v13);
    v14 = v10;
    sub_180006B9C(&v14);
    v5 = sub_180231960(v8, v12);
    sub_180232468(v12);
    if ( v5 < 0 )
      sub_1800E45D0((int)retaddr, 290, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v5);
    sub_1800B27BC(&v10);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 284, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v7);
  }
  sub_180008184(&v16);
LABEL_12:
  sub_180008184(&v17);
  return (unsigned int)v5;
}
