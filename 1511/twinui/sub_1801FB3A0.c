/*
 * XREFs of sub_1801FB3A0 @ 0x1801FB3A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F6338 @ 0x1801F6338 (sub_1801F6338.c)
 */

__int64 __fastcall sub_1801FB3A0(__int64 a1, _QWORD *a2)
{
  HSTRING *v2; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  v2 = sub_1801F6338(&string, L"This class is not activatable.");
  RoOriginateError(2147500033LL, *v2);
  return 2147500033LL;
}
