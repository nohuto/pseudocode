/*
 * XREFs of sub_18033F190 @ 0x18033F190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18033F190(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  int v5; // esi
  __int64 v6; // rdx
  __int64 *v7; // r8
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = (_QWORD *)(a1 + 16);
  v5 = 0;
  v6 = v4[1];
  if ( v6 != v4[3] || (v5 = sub_18051ECDC(v4, v6 + 1), v5 >= 0) )
  {
    v7 = (__int64 *)(*v4 + 8 * v4[1]++);
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != &v9 )
      {
        v9 = 0LL;
        *v7 = a2;
      }
    }
  }
  sub_180008184(&v9);
  return (unsigned int)v5;
}
