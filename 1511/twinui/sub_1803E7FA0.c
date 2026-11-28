/*
 * XREFs of sub_1803E7FA0 @ 0x1803E7FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800054FC @ 0x1800054FC (sub_1800054FC.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801343F8 @ 0x1801343F8 (sub_1801343F8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E8600 @ 0x1803E8600 (sub_1803E8600.c)
 */

volatile signed __int32 **__fastcall sub_1803E7FA0(
        __int64 a1,
        volatile signed __int32 **a2,
        volatile signed __int32 *a3,
        int a4)
{
  bool v8; // zf
  __int64 v9; // r15
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  _OWORD v14[2]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF

  *a2 = a3;
  sub_180007414(a2);
  v8 = *(_QWORD *)(a1 + 104) == 0LL;
  memset(v15, 0, sizeof(v15));
  if ( !v8 && *(_QWORD *)(a1 + 152) > 1uLL )
  {
    v9 = a1 - 120;
    v10 = sub_1803E8600(a1 - 120, a3, v15);
    if ( v10 >= 0 )
    {
      v17 = 0LL;
      v11 = *(_QWORD *)(a1 + 104);
      sub_180008184(&v17);
      if ( (*(int (__fastcall **)(__int64, bool, _QWORD, __int64 *))(*(_QWORD *)v11 + 104LL))(
             v11,
             a4 == 5,
             *(_QWORD *)&v15[0],
             &v17) >= 0 )
      {
        memset(v14, 0, sizeof(v14));
        v12 = sub_1800054FC(v9, v17, (__int64)v14);
        if ( v12 >= 0 )
          sub_1801343F8(a2, (volatile signed __int32 **)v14 + 1);
        else
          sub_180145174((int)retaddr, 569, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v12);
        sub_180006B34((__int64)v14);
      }
      sub_180008184(&v17);
    }
    else
    {
      sub_180145174((int)retaddr, 559, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v10);
    }
  }
  sub_180006B34((__int64)v15);
  return a2;
}
