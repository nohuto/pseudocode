/*
 * XREFs of sub_180472A08 @ 0x180472A08
 * Callers:
 *     sub_180471C90 @ 0x180471C90 (sub_180471C90.c)
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180472A08(__int64 a1)
{
  __int64 *v2; // rsi
  HRESULT v3; // ebx
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rsi
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v10; // [rsp+48h] [rbp-28h] BYREF
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]

  v9[1] = -2LL;
  v2 = (__int64 *)(a1 + 240);
  if ( *(_QWORD *)(a1 + 240) && *(_QWORD *)(a1 + 248) )
  {
    return 0;
  }
  else
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1806CA5E0, &stru_1806CA5E0, &ppvOut);
    if ( v3 >= 0 )
    {
      v9[0] = 0LL;
      v4 = ppvOut;
      sub_180008184(v9);
      v3 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, v9);
      if ( v3 >= 0 )
      {
        v10 = xmmword_1806B32A8;
        v11 = 4;
        v12 = 1;
        v5 = ppvOut;
        sub_180008184(v2);
        v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 24LL))(
               v5,
               v9[0],
               1LL,
               &v10,
               v2);
        if ( v3 >= 0 )
        {
          v6 = ppvOut;
          sub_180008184((__int64 *)(a1 + 248));
          v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, v9[0], 2LL);
        }
      }
      sub_180008184(v9);
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  return (unsigned int)v3;
}
