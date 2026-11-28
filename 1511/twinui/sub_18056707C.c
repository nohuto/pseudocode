/*
 * XREFs of sub_18056707C @ 0x18056707C
 * Callers:
 *     sub_180209EE0 @ 0x180209EE0 (sub_180209EE0.c)
 *     sub_180427290 @ 0x180427290 (sub_180427290.c)
 *     sub_1804408E0 @ 0x1804408E0 (sub_1804408E0.c)
 *     sub_1804434E0 @ 0x1804434E0 (sub_1804434E0.c)
 *     sub_1804478E0 @ 0x1804478E0 (sub_1804478E0.c)
 *     sub_18044ADE0 @ 0x18044ADE0 (sub_18044ADE0.c)
 *     sub_18044B6B0 @ 0x18044B6B0 (sub_18044B6B0.c)
 *     sub_18044B984 @ 0x18044B984 (sub_18044B984.c)
 *     sub_180457400 @ 0x180457400 (sub_180457400.c)
 *     sub_18045B21C @ 0x18045B21C (sub_18045B21C.c)
 *     sub_18045E420 @ 0x18045E420 (sub_18045E420.c)
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 *     sub_180467984 @ 0x180467984 (sub_180467984.c)
 *     sub_180471C90 @ 0x180471C90 (sub_180471C90.c)
 *     sub_180485A70 @ 0x180485A70 (sub_180485A70.c)
 *     sub_1805602A0 @ 0x1805602A0 (sub_1805602A0.c)
 *     sub_18056083C @ 0x18056083C (sub_18056083C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180566FA0 @ 0x180566FA0 (sub_180566FA0.c)
 */

__int64 __fastcall sub_18056707C(__int64 a1, _DWORD *a2, LPBC *a3)
{
  int v6; // esi
  LPBC v7; // rdi
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = sub_180566FA0((__int64)ppbc, a1, a2);
    if ( v6 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->Release)(ppbc);
  }
  return (unsigned int)v6;
}
