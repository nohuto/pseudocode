/*
 * XREFs of sub_180366000 @ 0x180366000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180366000(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, _DWORD *, _QWORD *); // rdi

  *a3 = 0LL;
  if ( (unsigned __int64)a2 >= *(_QWORD *)(a1 + 88) )
    return 2147483659LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(*(_QWORD *)(a1 + 80) + 8LL * a2);
  return (**v4)(v4, dword_1806BB0D0, a3);
}
