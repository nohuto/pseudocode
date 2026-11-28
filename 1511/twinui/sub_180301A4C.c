/*
 * XREFs of sub_180301A4C @ 0x180301A4C
 * Callers:
 *     sub_1803016E8 @ 0x1803016E8 (sub_1803016E8.c)
 *     sub_1803017E8 @ 0x1803017E8 (sub_1803017E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180301A4C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // esi
  __int64 v7; // rdi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v9 = 0LL;
  sub_180008184(&v9);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         a2,
         *(unsigned int *)(a3 + 16),
         dword_1806B7B70,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = v9;
    if ( *(_QWORD *)a3 != v9 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = *(_QWORD *)a3;
      *(_QWORD *)a3 = v7;
      sub_180008184(&v10);
    }
  }
  sub_180008184(&v9);
  return (unsigned int)v6;
}
