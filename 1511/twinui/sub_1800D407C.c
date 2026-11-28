/*
 * XREFs of sub_1800D407C @ 0x1800D407C
 * Callers:
 *     sub_180143E40 @ 0x180143E40 (sub_180143E40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D407C(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // rsi
  __int128 v7; // xmm0
  __int64 result; // rax

  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_1805F4A00;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v7 = *a3;
  *(_QWORD *)a1 = off_1805F4A28;
  result = a1;
  *(_QWORD *)(a1 + 16) = a2;
  *(_OWORD *)(a1 + 24) = v7;
  return result;
}
