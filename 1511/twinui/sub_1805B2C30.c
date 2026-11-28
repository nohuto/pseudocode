/*
 * XREFs of sub_1805B2C30 @ 0x1805B2C30
 * Callers:
 *     sub_1805BA4AC @ 0x1805BA4AC (sub_1805BA4AC.c)
 * Callees:
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B2C30(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t *a4, __int64 a5, int a6)
{
  __int64 v10; // r14
  unsigned int v11; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_18013C814(a1, &stru_18065A960, a3, a4);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = -2147467259;
  if ( v10 )
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, const wchar_t *, __int64, int))(*(_QWORD *)v10 + 24LL))(
            v10,
            a2,
            a3,
            a4,
            a5,
            a6);
  if ( (qword_18075F640 & 8) != 0 )
    sub_18013C814(a1, &stru_180659F90, a3, a4);
  return v11;
}
