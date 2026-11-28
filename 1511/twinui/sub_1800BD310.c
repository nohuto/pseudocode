/*
 * XREFs of sub_1800BD310 @ 0x1800BD310
 * Callers:
 *     sub_1800BD660 @ 0x1800BD660 (sub_1800BD660.c)
 *     sub_180525CD0 @ 0x180525CD0 (sub_180525CD0.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BD310(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // edi
  __int64 *v7; // rax
  __int64 v8; // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a2;
  sub_180007414(&v11);
  v5 = a1[7];
  v6 = 0;
  if ( v5 != a1[9] || (v6 = sub_180005014(a1 + 6, v5 + 1, v4), v6 >= 0) )
  {
    v7 = (__int64 *)(a1[6] + 8 * a1[7]++);
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != &v11 )
      {
        v11 = 0LL;
        *v7 = a2;
      }
    }
  }
  sub_1800FC0EC(&v11);
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 174LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", (unsigned int)v6);
    return (unsigned int)v6;
  }
  else
  {
    v8 = a1[4];
    if ( v8 )
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v8 + 24LL))(a1[4], a1);
    return 0LL;
  }
}
