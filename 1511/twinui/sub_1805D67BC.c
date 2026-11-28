/*
 * XREFs of sub_1805D67BC @ 0x1805D67BC
 * Callers:
 *     sub_1805D31DC @ 0x1805D31DC (sub_1805D31DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D5FC0 @ 0x1805D5FC0 (sub_1805D5FC0.c)
 */

__int64 __fastcall sub_1805D67BC(__int64 a1, __int128 *a2, IUnknown *a3)
{
  __int128 v3; // xmm0
  int v6; // ebx
  __int64 v7; // rdi
  LPVOID v8; // rsi
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF

  v3 = *a2;
  v11 = 0LL;
  *(_OWORD *)(a1 + 64) = v3;
  sub_180008184(&v11);
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64 *, __int64 *))a3->QueryInterface)(a3, &qword_1806A7618, &v11);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    v7 = v11;
    sub_180008184((__int64 *)&ppv);
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v7 + 48LL))(v7, &ppv);
    if ( v6 >= 0 )
    {
      sub_18012CC14((__int64 *)(a1 + 48));
      v6 = sub_1805D5FC0(a3, (__int64 *)(a1 + 48));
    }
    sub_180008184((__int64 *)&ppv);
    if ( v6 >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v6 = CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, &ppv);
      if ( v6 >= 0 )
      {
        v8 = ppv;
        sub_180008184((__int64 *)(a1 + 56));
        v6 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64))(*(_QWORD *)v8 + 24LL))(
               v8,
               &unk_1806AC840,
               &unk_1806D1A88,
               a1 + 56);
      }
      sub_180008184((__int64 *)&ppv);
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v6;
}
