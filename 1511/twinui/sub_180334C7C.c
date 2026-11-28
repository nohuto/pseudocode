/*
 * XREFs of sub_180334C7C @ 0x180334C7C
 * Callers:
 *     sub_180334DA4 @ 0x180334DA4 (sub_180334DA4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180334938 @ 0x180334938 (sub_180334938.c)
 */

char __fastcall sub_180334C7C(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v5[0] = 0LL;
  v5[1] = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v1 + 112LL))(
         v1,
         *(_QWORD *)(a1 + 248),
         *(unsigned int *)(a1 + 256),
         0LL,
         v5) >= 0 )
    sub_180334938((DirectUI::Element *)a1, v4);
  return 1;
}
