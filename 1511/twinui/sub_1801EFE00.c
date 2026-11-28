/*
 * XREFs of sub_1801EFE00 @ 0x1801EFE00
 * Callers:
 *     sub_1801EF304 @ 0x1801EF304 (sub_1801EF304.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EFE00(__int64 a1, __int64 a2, void *a3)
{
  HRESULT v5; // esi
  LPVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v5 = CoCreateInstance(&stru_1806A9378, 0LL, 1u, &stru_1806A9388, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a1, a2, 0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
