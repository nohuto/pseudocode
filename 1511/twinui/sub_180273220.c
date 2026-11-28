/*
 * XREFs of sub_180273220 @ 0x180273220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180273220(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  v6 = 0LL;
  sub_180008184((__int64 *)&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v3 + 48LL))(
         v3,
         &v6);
  if ( v4 >= 0 )
    v4 = (**v6)(v6, &stru_1805EED80, a2);
  sub_180008184((__int64 *)&v6);
  return (unsigned int)v4;
}
