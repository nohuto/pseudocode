/*
 * XREFs of sub_18052BA50 @ 0x18052BA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052CCE4 @ 0x18052CCE4 (sub_18052CCE4.c)
 */

__int64 __fastcall sub_18052BA50(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = sub_18052CCE4(a1 - 16, a2, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 176LL))(v6);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
