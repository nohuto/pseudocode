/*
 * XREFs of sub_1803058D0 @ 0x1803058D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180305A70 @ 0x180305A70 (sub_180305A70.c)
 */

__int64 __fastcall sub_1803058D0(__int64 a1, __int64 a2, int *a3, _QWORD *a4)
{
  __int64 v6; // rdi
  __int64 result; // rax
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch]

  *a4 = 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  v10 = *a3;
  v11 = a3[1];
  result = (*(__int64 (__fastcall **)(__int64, int *, unsigned int *))(*(_QWORD *)v6 + 88LL))(v6, &v10, &v9);
  if ( (int)result >= 0 )
    return sub_180305A70(a1, a2, v9, a4);
  return result;
}
