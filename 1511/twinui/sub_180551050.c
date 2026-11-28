/*
 * XREFs of sub_180551050 @ 0x180551050
 * Callers:
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_18031832C @ 0x18031832C (sub_18031832C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805511CC @ 0x1805511CC (sub_1805511CC.c)
 *     sub_1805513D4 @ 0x1805513D4 (sub_1805513D4.c)
 *     sub_180551460 @ 0x180551460 (sub_180551460.c)
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 */

char __fastcall sub_180551050(__int64 a1)
{
  char v2; // si
  __int64 v3; // rdi
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h]
  __int64 v8; // [rsp+40h] [rbp-10h]
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  __int64 v11; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  if ( !(unsigned __int8)sub_180551658(a1) && (unsigned int)sub_1805511CC(a1) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    if ( !(unsigned __int8)sub_180551730(a1)
      || (sub_1800C57DC((__int64)&v6), v7 = -1LL, v8 = -1LL, (int)sub_1805513D4(a1, &xmmword_1805F5DA8, &v6) >= 0) )
    {
      v11 = 0LL;
      sub_180008184(&v11);
      if ( (int)sub_180551460(a1, &v11) >= 0 )
      {
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        if ( CoCreateInstance(&stru_1806A6890, 0LL, 1u, &stru_1806D69F0, &ppv) >= 0 )
        {
          v3 = v11;
          v9 = 0LL;
          sub_180008184(&v9);
          if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v3 + 24LL))(
                 v3,
                 0LL,
                 &unk_1806A9740,
                 &unk_1806B3120,
                 &v9) >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v9, 10LL);
            if ( v4 >= 0 && v4 != 1 )
              v2 = 1;
          }
          sub_180008184(&v9);
        }
        sub_180008184((__int64 *)&ppv);
      }
      sub_180008184(&v11);
    }
    sub_1800C57DC((__int64)&v6);
  }
  return v2;
}
