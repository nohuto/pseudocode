/*
 * XREFs of sub_1805A0058 @ 0x1805A0058
 * Callers:
 *     sub_1805A0240 @ 0x1805A0240 (sub_1805A0240.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A0058(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806A1280;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1806A1250;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 20) = 31;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 44) = 31;
  result = a1;
  *(_DWORD *)(a1 + 64) = 0;
  return result;
}
