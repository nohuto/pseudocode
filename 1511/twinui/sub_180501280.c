/*
 * XREFs of sub_180501280 @ 0x180501280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180501280(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  v5 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Diagnostics.AsyncCausalityTracer", 0x34u, 0x33u);
  return (int)RoGetActivationFactory(v5, &unk_18061FC50, &qword_1807609A0) >= 0;
}
