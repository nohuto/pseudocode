/*
 * XREFs of sub_18057A870 @ 0x18057A870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B43B4 @ 0x1800B43B4 (sub_1800B43B4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057A870(RTL_SRWLOCK *a1, unsigned int a2)
{
  IUnknown *v4; // rdx
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_1800CA7D0(&v7);
  v5 = sub_1800B43B4(a1, v4, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, a2);
  sub_1800CA7D0(&v7);
  return (unsigned int)v5;
}
