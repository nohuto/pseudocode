/*
 * XREFs of sub_1802CB50C @ 0x1802CB50C
 * Callers:
 *     sub_1802CBD58 @ 0x1802CBD58 (sub_1802CBD58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CB50C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, LPVOID ppv)
{
  LPVOID v7; // rsi
  HRESULT v9; // edi
  unsigned int v10; // r10d
  __int64 v11; // r11
  LPVOID v12; // rsi

  v7 = ppv;
  *(_QWORD *)ppv = 0LL;
  v9 = sub_1805492D4(a1);
  if ( v9 >= 0 )
  {
    a6 = 0LL;
    v9 = PROPSYS_408(v11, v10, &unk_1806B59F8, &a6);
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      v9 = CoCreateInstance(&stru_1806A6A50, 0LL, 1u, &stru_1806B5A08, &ppv);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               a6,
               0LL,
               0LL,
               a4,
               a5,
               0LL);
        if ( v9 >= 0 )
          v9 = (**(__int64 (__fastcall ***)(LPVOID, void *, LPVOID))ppv)(ppv, &unk_1806B59E8, v7);
      }
      v12 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    sub_180008184(&a6);
  }
  return (unsigned int)v9;
}
