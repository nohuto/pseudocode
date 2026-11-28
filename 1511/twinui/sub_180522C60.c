/*
 * XREFs of sub_180522C60 @ 0x180522C60
 * Callers:
 *     sub_180522A9C @ 0x180522A9C (sub_180522A9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180522C60(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18069DF78;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18069DF48;
  result = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
