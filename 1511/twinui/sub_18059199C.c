/*
 * XREFs of sub_18059199C @ 0x18059199C
 * Callers:
 *     sub_180591C30 @ 0x180591C30 (sub_180591C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180552774 @ 0x180552774 (sub_180552774.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18059199C(int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4[2]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE Destination[320]; // [rsp+40h] [rbp-158h] BYREF

  v4[1] = -2LL;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v4[0] = 0LL;
    sub_180008184(v4);
    if ( (int)sub_180552774(v3, v2, v4) >= 0 )
    {
      memcpy_s(Destination, 0x140uLL, a1 + 8, 32LL * *a1);
      (*(void (__fastcall **)(__int64, const WCHAR *, const WCHAR *, _BYTE *, int, int))(*(_QWORD *)v4[0] + 56LL))(
        v4[0],
        L"ScaleFactors",
        L"ScaleFactors",
        Destination,
        32 * *a1,
        1);
    }
    sub_180008184(v4);
    CoUninitialize();
  }
}
