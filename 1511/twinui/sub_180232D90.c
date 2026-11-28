/*
 * XREFs of sub_180232D90 @ 0x180232D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180231A80 @ 0x180231A80 (sub_180231A80.c)
 *     sub_180232440 @ 0x180232440 (sub_180232440.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 *     sub_1805931A4 @ 0x1805931A4 (sub_1805931A4.c)
 *     sub_1805933C8 @ 0x1805933C8 (sub_1805933C8.c)
 */

__int64 __fastcall sub_180232D90(__int64 a1, volatile signed __int32 *a2, unsigned int a3)
{
  IUnknown **v6; // rax
  bool v7; // bl
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rcx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  volatile signed __int32 *v20; // [rsp+70h] [rbp+30h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v6 = (IUnknown **)sub_180112850(a1 - 104, &v20);
  v7 = IUnknown_QueryService(*v6, &stru_1805F6A58, &stru_1805F2AB0, &ppvOut) >= 0;
  sub_1800B27BC(&v20);
  if ( v7
    && (*(int (__fastcall **)(void *, volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)ppvOut + 64LL))(
         ppvOut,
         a2,
         &v20) >= 0 )
  {
    v8 = (unsigned int)v20;
    v9 = sub_1805933C8();
    if ( sub_1800C8618(v9) )
    {
      sub_1805933C8();
      sub_1805931A4(v10, a2, v8, a3);
    }
  }
  v11 = sub_180233618(a1 - 104, a2);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v21 = 0LL;
    sub_180008184(&v21);
    v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v21);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v20 = a2;
      sub_180007414(&v20);
      v17 = v21;
      sub_180007414(&v17);
      v18 = a2;
      sub_180007414(&v18);
      v12 = sub_180231A80(v14, &v17);
      sub_180232440(&v17);
      if ( v12 < 0 )
        sub_1800E45D0((int)retaddr, 92, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v12);
      sub_1800CA7D0((__int64 *)&v20);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 82, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v13);
    }
    sub_180008184(&v21);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 78, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v11);
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v12;
}
