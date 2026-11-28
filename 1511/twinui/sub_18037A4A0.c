/*
 * XREFs of sub_18037A4A0 @ 0x18037A4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_18037A4A0(__int64 a1, __int64 a2, int *a3)
{
  int v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v9 = 0LL;
  sub_180008184(&v9);
  v6 = sub_18037FFF0(*(_QWORD *)(a1 + 56), a2, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 80LL))(v9, &v8);
    if ( v6 >= 0 )
      *a3 = (v8 >> 9) & 1;
  }
  sub_180008184(&v9);
  return (unsigned int)v6;
}
