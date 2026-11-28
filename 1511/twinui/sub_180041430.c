/*
 * XREFs of sub_180041430 @ 0x180041430
 * Callers:
 *     sub_180041370 @ 0x180041370 (sub_180041370.c)
 *     sub_1800F2880 @ 0x1800F2880 (sub_1800F2880.c)
 *     sub_1800F6520 @ 0x1800F6520 (sub_1800F6520.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800413B0 @ 0x1800413B0 (sub_1800413B0.c)
 *     sub_1800F6E70 @ 0x1800F6E70 (sub_1800F6E70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041430(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void *, __int64, _QWORD *); // rdi
  int v9; // eax
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  sub_180008184((__int64 *)&v11);
  v6 = sub_1800413B0(a1 - 64, &v11);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 104);
    v8 = *(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD *))(*(_QWORD *)v7 + 40LL);
    if ( (char *)v8 == (char *)sub_1800F6E70 )
      v9 = sub_1800F6E70(v7, v11, a2, a3);
    else
      v9 = v8(v7, v11, a2, a3);
    v6 = v9;
  }
  sub_180008184((__int64 *)&v11);
  return (unsigned int)v6;
}
