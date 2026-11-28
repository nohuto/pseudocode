/*
 * XREFs of sub_18025EABC @ 0x18025EABC
 * Callers:
 *     sub_18025F350 @ 0x18025F350 (sub_18025F350.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 */

__int64 __fastcall sub_18025EABC(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806651C8;
  *(_QWORD *)(a1 + 8) = off_180665158;
  *(_QWORD *)(a1 + 16) = off_180665120;
  *(_QWORD *)(a1 + 32) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_180665470;
  *(_QWORD *)(a1 + 8) = off_180665450;
  *(_QWORD *)(a1 + 16) = off_180665508;
  sub_18020A168(a1 + 72, 0);
  *(_DWORD *)(a1 + 88) = 0;
  result = a1;
  *(_DWORD *)(a1 + 96) = 0;
  return result;
}
