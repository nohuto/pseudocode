/*
 * XREFs of sub_18041AFF0 @ 0x18041AFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18041AFF0(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v5 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Diagnostics.AsyncCausalityTracer", 0x34u, 0x33u);
  return (int)RoGetActivationFactory(v5, &unk_18061FC50, &qword_1807609A0) >= 0;
}
