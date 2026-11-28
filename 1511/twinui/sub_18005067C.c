/*
 * XREFs of sub_18005067C @ 0x18005067C
 * Callers:
 *     sub_18004F7D8 @ 0x18004F7D8 (sub_18004F7D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005067C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdi
  int v5; // ebx
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 72);
  v9 = 0LL;
  sub_180008184(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 120LL))(v4, 983098LL, &v9);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, a3);
    v5 = v6;
    if ( v6 < 0 )
      sub_1800E45D0(retaddr, 336LL, "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", (unsigned int)v6);
    else
      v5 = 0;
  }
  sub_180008184(&v9);
  return (unsigned int)v5;
}
