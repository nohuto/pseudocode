/*
 * XREFs of sub_1800AE660 @ 0x1800AE660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DEB94 @ 0x1801DEB94 (sub_1801DEB94.c)
 */

__int64 __fastcall sub_1800AE660(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char (__fastcall *v5)(__int64); // rdi
  char v6; // al
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  if ( !v2 )
    return 2147943568LL;
  v5 = *(char (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL);
  if ( v5 == sub_1800AB8F0 )
    v6 = sub_1800AB8F0(*(_QWORD *)(a1 + 200));
  else
    v6 = v5(*(_QWORD *)(a1 + 200));
  if ( !v6 )
    return 0LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v8 = sub_1801DEB94(*(_QWORD *)(a1 + 80), &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 40LL))(v12, &v13);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( a2 != v13
        || (v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 104LL))(*(_QWORD *)(a1 + 56)),
            v9 = v8,
            v8 >= 0) )
      {
        sub_180008184(&v12);
        return 0LL;
      }
      v10 = 314LL;
    }
    else
    {
      v10 = 311LL;
    }
  }
  else
  {
    v10 = 309LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v8);
  sub_180008184(&v12);
  return v9;
}
