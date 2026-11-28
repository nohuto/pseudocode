/*
 * XREFs of sub_180569894 @ 0x180569894
 * Callers:
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 *     sub_180567AA0 @ 0x180567AA0 (sub_180567AA0.c)
 *     sub_180567DD0 @ 0x180567DD0 (sub_180567DD0.c)
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 *     sub_180569460 @ 0x180569460 (sub_180569460.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_180569894(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, LONG *a3)
{
  HRESULT v5; // esi
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  LONG plRet; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF

  v5 = (**a1)(a1, &unk_1806D7E78, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, __int128 *, __int64 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           &unk_1806D7F00,
           &xmmword_1806A9108,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             &unk_1806A6A80,
             &stru_18061FE80,
             &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(v9, a2, &propvarIn);
        if ( v5 >= 0 )
        {
          v5 = PropVariantToInt32(&propvarIn, &plRet);
          if ( v5 >= 0 )
            *a3 = plRet;
          PropVariantClear(&propvarIn);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
