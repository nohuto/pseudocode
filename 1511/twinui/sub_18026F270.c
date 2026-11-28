/*
 * XREFs of sub_18026F270 @ 0x18026F270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026F270(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v4; // rdi
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 56);
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, a2, &v8);
  if ( v6 >= 0 )
    v6 = (**v8)(v8, &stru_1805EED80, a3);
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v6;
}
