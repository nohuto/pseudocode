/*
 * XREFs of sub_18001B760 @ 0x18001B760
 * Callers:
 *     sub_180039190 @ 0x180039190 (sub_180039190.c)
 * Callees:
 *     sub_180017F60 @ 0x180017F60 (sub_180017F60.c)
 *     sub_180017FC0 @ 0x180017FC0 (sub_180017FC0.c)
 *     sub_180039170 @ 0x180039170 (sub_180039170.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B760(__int64 a1, __int64 a2, __int64 a3)
{
  BOOL (__fastcall *v6)(__int64, int, tagRECT *); // rdi
  BOOL (__fastcall *v7)(__int64, int, tagRECT *); // rdi
  BOOL (__fastcall *v8)(__int64, int, tagRECT *); // rdi
  BOOL (__fastcall *v9)(__int64, int, tagRECT *); // rdi
  __int64 (__fastcall *v10)(__int64); // rbx
  __int64 result; // rax

  v6 = *(BOOL (__fastcall **)(__int64, int, tagRECT *))(*(_QWORD *)a2 + 56LL);
  if ( v6 == sub_180017F60 )
    sub_180017F60(a2, 0, (tagRECT *)(a1 + 164));
  else
    v6(a2, 0, (tagRECT *)(a1 + 164));
  v7 = *(BOOL (__fastcall **)(__int64, int, tagRECT *))(*(_QWORD *)a2 + 72LL);
  if ( v7 == sub_180017FC0 )
    sub_180017FC0(a2, 0, (tagRECT *)(a1 + 180));
  else
    v7(a2, 0, (tagRECT *)(a1 + 180));
  v8 = *(BOOL (__fastcall **)(__int64, int, tagRECT *))(*(_QWORD *)a2 + 56LL);
  if ( v8 == sub_180017F60 )
    sub_180017F60(a2, 1, (tagRECT *)(a1 + 196));
  else
    v8(a2, 1, (tagRECT *)(a1 + 196));
  v9 = *(BOOL (__fastcall **)(__int64, int, tagRECT *))(*(_QWORD *)a2 + 72LL);
  if ( v9 == sub_180017FC0 )
    sub_180017FC0(a2, 1, (tagRECT *)(a1 + 212));
  else
    v9(a2, 1, (tagRECT *)(a1 + 212));
  v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL);
  if ( v10 == sub_180039170 )
    result = sub_180039170(a1);
  else
    result = v10(a1);
  if ( (_BYTE)result )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 24LL))(a3, 0LL, a1 + 228);
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 24LL))(a3, 1LL, a1 + 244);
    }
  }
  return result;
}
