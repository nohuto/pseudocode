/*
 * XREFs of sub_1801202D0 @ 0x1801202D0
 * Callers:
 *     sub_18008A084 @ 0x18008A084 (sub_18008A084.c)
 *     sub_18008AD24 @ 0x18008AD24 (sub_18008AD24.c)
 * Callees:
 *     sub_1801200A8 @ 0x1801200A8 (sub_1801200A8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801202D0(_QWORD *a1, __int64 *a2, IMalloc *a3)
{
  int v4; // ebp
  __int64 v5; // rdx
  __int64 v7; // rsi
  __int64 v8; // rdi

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3] || (v4 = sub_1801200A8((__int64)a1, v5 + 1, a3), v4 >= 0) )
  {
    ++a1[1];
    v7 = 16LL * a1[1] + *a1 - 16LL;
    if ( v7 )
    {
      v8 = *a2;
      *(_QWORD *)v7 = *a2;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      *(_DWORD *)(v7 + 8) = *((_DWORD *)a2 + 2);
    }
  }
  return (unsigned int)v4;
}
