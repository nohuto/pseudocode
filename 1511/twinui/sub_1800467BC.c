/*
 * XREFs of sub_1800467BC @ 0x1800467BC
 * Callers:
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 *     sub_1800468F4 @ 0x1800468F4 (sub_1800468F4.c)
 *     sub_18004B670 @ 0x18004B670 (sub_18004B670.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180281A80 @ 0x180281A80 (sub_180281A80.c)
 */

__int64 __fastcall sub_1800467BC(int a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *), _QWORD *a3)
{
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, const IID *, _QWORD *); // rdi
  int v8; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rdx
  void *retaddr; // [rsp+38h] [rbp+18h]
  int v15; // [rsp+40h] [rbp+20h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, const IID *, _QWORD *); // [rsp+48h] [rbp+28h] BYREF

  v16 = a2;
  v15 = a1;
  *a3 = 0LL;
  v4 = a1 - 3;
  if ( !v4 )
  {
    v16 = 0LL;
    sub_1800468F4(&v16);
    v5 = sub_180046860(&v16, &v15);
    v6 = v5;
    if ( v5 < 0 )
    {
      v12 = (unsigned int)v5;
      v13 = 450LL;
    }
    else
    {
      v7 = **v16;
      if ( (char *)v7 == (char *)sub_18004B670 )
        v8 = sub_18004B670(v16, &iid, a3);
      else
        v8 = v7(v16, &iid, a3);
      v6 = v8;
      if ( v8 >= 0 )
        goto LABEL_6;
      v12 = (unsigned int)v8;
      v13 = 451LL;
    }
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v12);
LABEL_6:
    sub_1800468F4(&v16);
    return v6;
  }
  if ( v4 == 1 )
  {
    v16 = 0LL;
    sub_180008184((__int64 *)&v16);
    v10 = sub_180281A80(&v16, &v15);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v10 = (**v16)(v16, &iid, a3);
      v6 = v10;
      if ( v10 >= 0 )
      {
LABEL_15:
        sub_180008184((__int64 *)&v16);
        return v6;
      }
      v11 = 459LL;
    }
    else
    {
      v11 = 458LL;
    }
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", (unsigned int)v10);
    goto LABEL_15;
  }
  return 0LL;
}
