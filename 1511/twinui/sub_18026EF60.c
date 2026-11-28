/*
 * XREFs of sub_18026EF60 @ 0x18026EF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026B43C @ 0x18026B43C (sub_18026B43C.c)
 */

__int64 __fastcall sub_18026EF60(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_18026B43C((_QWORD *)(a1 + 80), &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 48LL))(v5, a2);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
