/*
 * XREFs of sub_180076634 @ 0x180076634
 * Callers:
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18007C1E0 @ 0x18007C1E0 (sub_18007C1E0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027A82C @ 0x18027A82C (sub_18027A82C.c)
 */

__int64 __fastcall sub_180076634(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // r14
  int v4; // ebx
  __int64 v5; // rbx
  int v6; // r8d
  __int64 v8; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v10[2]; // [rsp+40h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 456);
  v2 = (__int64 *)(a1 + 168);
  sub_180008184((__int64 *)(a1 + 168));
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 176LL))(v1, v2);
  if ( v4 < 0 )
    goto LABEL_9;
  v5 = *v2;
  v8 = v5;
  memset(v10, 0, sizeof(v10));
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v9 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  sub_1800CE624(a1 + 120);
  sub_1800CE624(a1 + 512);
  v4 = sub_18007C1E0(a1, (unsigned int)v10, v6, (int)a1 + 512, a1 + 120, (__int64)&v9);
  sub_180008184(&v8);
  if ( v4 < 0
    || (v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 136) + 104LL))(*(_QWORD *)(a1 + 136), *v2),
        v4 < 0) )
  {
LABEL_9:
    sub_18027A82C(a1);
  }
  return (unsigned int)v4;
}
