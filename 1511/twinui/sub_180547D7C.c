/*
 * XREFs of sub_180547D7C @ 0x180547D7C
 * Callers:
 *     sub_180596898 @ 0x180596898 (sub_180596898.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180547D7C(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  HRESULT v6; // esi
  LPVOID v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  v6 = CoCreateInstance(&stru_1806D80F8, 0LL, 3u, &stru_1806CC700, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v8 + 40LL))(v8, 4LL);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v8 + 72LL))(v8, a1);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))v8)(v8, &stru_1806CC700, a4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
