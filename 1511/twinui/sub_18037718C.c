/*
 * XREFs of sub_18037718C @ 0x18037718C
 * Callers:
 *     sub_18004D0AC @ 0x18004D0AC (sub_18004D0AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180562A4C @ 0x180562A4C (sub_180562A4C.c)
 */

__int64 __fastcall sub_18037718C(__int64 *a1, const WCHAR *a2, _QWORD *a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]
  LPVOID ppv; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v9 = xmmword_1805F5DC0;
  v12 = 0LL;
  v13 = 0LL;
  v10 = 21;
  sub_1800C57DC((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v6 = sub_18004DB8C(a1, &v9, &v11);
  v7 = v6;
  if ( v6 >= 0 || v6 == -2147023728 && (unsigned __int8)sub_180562A4C(a2) )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v7 = CoCreateInstance(&stru_1806BCF10, 0LL, 1u, &stru_1806BCF20, &ppv);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64, _QWORD *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             a2,
             v11,
             a3);
    sub_180008184((__int64 *)&ppv);
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v7;
}
