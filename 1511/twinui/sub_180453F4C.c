/*
 * XREFs of sub_180453F4C @ 0x180453F4C
 * Callers:
 *     sub_180456360 @ 0x180456360 (sub_180456360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180453F4C(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rsi
  void *ppv; // [rsp+60h] [rbp+30h] BYREF
  IBindCtx *pbc; // [rsp+70h] [rbp+40h] BYREF
  __int64 v8; // [rsp+78h] [rbp+48h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  if ( (int)sub_1800D330C((_QWORD *)(*(_QWORD *)a1 + 16LL), (__int64)&unk_1806CA5A0, &v8) >= 0 )
  {
    pbc = 0LL;
    sub_180008184((__int64 *)&pbc);
    if ( (int)sub_1800D330C((_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), (__int64)&stru_1806232A8, &pbc) >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v4 = (unsigned int)SHCreateItemFromParsingName(a2, pbc, &stru_1805F5EB8, &ppv);
      (*(void (__fastcall **)(__int64, __int64, _QWORD, void *, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        v4,
        *(unsigned int *)(a1 + 8),
        ppv,
        -2LL);
      sub_180008184((__int64 *)&ppv);
    }
    sub_180008184((__int64 *)&pbc);
  }
  return sub_180008184(&v8);
}
