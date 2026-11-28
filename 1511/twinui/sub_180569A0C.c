/*
 * XREFs of sub_180569A0C @ 0x180569A0C
 * Callers:
 *     sub_180553F04 @ 0x180553F04 (sub_180553F04.c)
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 *     sub_180567AA0 @ 0x180567AA0 (sub_180567AA0.c)
 *     sub_180568610 @ 0x180568610 (sub_180568610.c)
 *     sub_180568A54 @ 0x180568A54 (sub_180568A54.c)
 *     sub_180569460 @ 0x180569460 (sub_180569460.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_180569A0C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, LONG a3)
{
  HRESULT v5; // esi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v5 = (**a1)(a1, &unk_1806D7E78, &v8);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, const IID *, LPVOID *))(*(_QWORD *)v8 + 32LL))(
           v8,
           &unk_1806D7F00,
           &stru_1806D7E68,
           &ppv) >= 0
      || (v5 = CoCreateInstance(&stru_1806A60A0, 0LL, 1u, &stru_1806D7E68, &ppv), v5 >= 0) )
    {
      v5 = (**(__int64 (__fastcall ***)(LPVOID, __int128 *, __int64 *))ppv)(ppv, &xmmword_1806A9108, &v10);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &unk_1806A6A80,
               &stru_18061FE80,
               &v9);
        if ( v5 >= 0 )
        {
          memset(&pvar.decVal.scale, 0, 22);
          pvar.vt = 3;
          pvar.lVal = a3;
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v9 + 32LL))(v9, a2, &pvar);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, void *, LPVOID))(*(_QWORD *)v8 + 24LL))(v8, &unk_1806D7F00, ppv);
          PropVariantClear(&pvar);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
