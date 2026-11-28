/*
 * XREFs of sub_18050309C @ 0x18050309C
 * Callers:
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 *     sub_1804FF4A4 @ 0x1804FF4A4 (sub_1804FF4A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050309C(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  HRESULT v6; // esi
  LPVOID v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  *a4 = 0LL;
  v6 = CoCreateInstance(&stru_1806D80B8, 0LL, 1u, &stru_1806D4318, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a1, 2LL);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))v8)(v8, &stru_1806D4318, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
