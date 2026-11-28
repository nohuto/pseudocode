/*
 * XREFs of sub_180205970 @ 0x180205970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180205594 @ 0x180205594 (sub_180205594.c)
 */

__int64 __fastcall sub_180205970(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v5; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v5 = (__int64 *)(a1 + 64);
  v7 = -2147019873;
  if ( *v5 )
  {
    v9 = 0LL;
    v7 = sub_180205594(v5, &v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
             v9,
             (*(_DWORD *)(a1 + 40) >> 21) & 1,
             a2,
             a3);
    sub_180008184(&v9);
  }
  return (unsigned int)v7;
}
