/*
 * XREFs of sub_180224F70 @ 0x180224F70
 * Callers:
 *     sub_18022507C @ 0x18022507C (sub_18022507C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180224F70(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658348;
  *(_QWORD *)a1 = off_180662A30;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180662A78;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180007414((_QWORD *)(a1 + 16));
  result = a1;
  *(_BYTE *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  return result;
}
