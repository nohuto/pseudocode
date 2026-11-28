/*
 * XREFs of sub_18012A9F0 @ 0x18012A9F0
 * Callers:
 *     sub_1800F36B0 @ 0x1800F36B0 (sub_1800F36B0.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012A9F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rdi
  int v6; // esi
  __int64 v7; // rdx
  char *v8; // r8
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = (_QWORD *)(a1 + 16);
  v6 = 0;
  v7 = v5[1];
  if ( v7 != v5[3] || (v6 = sub_180005014(v5, v7 + 1, a3), v6 >= 0) )
  {
    v8 = (char *)(*v5 + 8 * v5[1]++);
    if ( v8 )
    {
      *(_QWORD *)v8 = 0LL;
      if ( v8 != &v10 )
      {
        *(_QWORD *)v8 = v3;
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v6;
}
