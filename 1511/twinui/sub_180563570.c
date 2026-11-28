/*
 * XREFs of sub_180563570 @ 0x180563570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026D20 @ 0x180026D20 (sub_180026D20.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180563570(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v9; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (__int64 *)(a1 - 32);
  v5 = sub_180026D20(a1 - 32);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v9 = *v3;
    *(_BYTE *)(a1 + 33) = 1;
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64))(v9 + 56))(v3, v6, a3, 4LL);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 150, (int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp", v5);
    return v7;
  }
}
