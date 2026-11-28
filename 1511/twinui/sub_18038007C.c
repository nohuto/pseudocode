/*
 * XREFs of sub_18038007C @ 0x18038007C
 * Callers:
 *     sub_180380150 @ 0x180380150 (sub_180380150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_18038007C(__int64 **a1, int a2, __int64 *a3)
{
  __int64 v3; // rdi
  BOOL v5; // ebp
  __int64 *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *a3;
  v5 = 0;
  LOBYTE(v11) = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 128LL))(v3, &v11);
  if ( !(_BYTE)v11 )
  {
    (*(void (__fastcall **)(__int64 *, __int64))(*a1[1] + 96))(a1[1], *a3);
    v7 = *a1;
    v8 = *v7;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 72LL))(*a3);
    (*(void (__fastcall **)(__int64 *, __int64))(v8 + 32))(v7, v9);
    v5 = (_BYTE)v11 == 0;
  }
  sub_180008184(a3);
  return v5;
}
