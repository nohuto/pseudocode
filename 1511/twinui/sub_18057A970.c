/*
 * XREFs of sub_18057A970 @ 0x18057A970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B43B4 @ 0x1800B43B4 (sub_1800B43B4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057A970(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  IUnknown *v8; // rdx
  int v9; // ebx
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  sub_1800CA7D0(&v11);
  v9 = sub_1800B43B4(a1, v8, &v11);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v11 + 48LL))(v11, a2, a3, a4);
  sub_1800CA7D0(&v11);
  return (unsigned int)v9;
}
