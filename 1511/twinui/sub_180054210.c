/*
 * XREFs of sub_180054210 @ 0x180054210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180051840 @ 0x180051840 (sub_180051840.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180054210(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v3 = sub_180051840((_QWORD *)(a1 + 120), &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 96LL))(v5, a2);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
