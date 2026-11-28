/*
 * XREFs of sub_18037F0C4 @ 0x18037F0C4
 * Callers:
 *     sub_180378F8C @ 0x180378F8C (sub_180378F8C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18037F0C4(__int64 a1, int a2, __int64 (__fastcall ***a3)(_QWORD, void *, __int64), _DWORD *a4)
{
  __int64 v4; // rdi

  v4 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658348;
  *(_QWORD *)a1 = &off_18067BB70;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)a1 = &off_18067BBB8;
  *(_DWORD *)(a1 + 16) = 100;
  *(_DWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 44) = 31;
  *(_QWORD *)(a1 + 64) = 0LL;
  *a4 = (**a3)(a3, &unk_180621DC8, a1 + 64);
  return a1;
}
