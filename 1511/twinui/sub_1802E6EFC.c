/*
 * XREFs of sub_1802E6EFC @ 0x1802E6EFC
 * Callers:
 *     sub_1802E6E18 @ 0x1802E6E18 (sub_1802E6E18.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802E6EFC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  __int64 result; // rax

  v5 = qword_18075FC18;
  *(_QWORD *)a1 = off_18065CEA8;
  *(_QWORD *)(a1 + 8) = off_180671338;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = off_1806713B8;
  *(_QWORD *)(a1 + 8) = off_180671378;
  *(_QWORD *)(a1 + 24) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 40) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  *(_QWORD *)(a1 + 48) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 64) = off_180612C68;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = off_180612C68;
  result = a1;
  *(_BYTE *)(a1 + 100) = 0;
  return result;
}
