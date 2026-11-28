/*
 * XREFs of sub_1802892B0 @ 0x1802892B0
 * Callers:
 *     sub_180288780 @ 0x180288780 (sub_180288780.c)
 *     sub_180288FBC @ 0x180288FBC (sub_180288FBC.c)
 *     sub_180289C00 @ 0x180289C00 (sub_180289C00.c)
 *     sub_180289D50 @ 0x180289D50 (sub_180289D50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802886A8 @ 0x1802886A8 (sub_1802886A8.c)
 *     sub_1802886C8 @ 0x1802886C8 (sub_1802886C8.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_1802892B0(__int64 a1)
{
  char v2; // si
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+38h] [rbp-8h]
  volatile signed __int32 *v9; // [rsp+60h] [rbp+20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 128LL))(*(_QWORD *)(a1 + 24)) )
      {
        v3 = *(_QWORD *)(a1 + 40);
        sub_180008184((__int64 *)&v9);
        if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v3 + 24LL))(v3, &v9) >= 0 )
        {
          if ( !v9
            || !sub_1802886A8(a1, v9) && !sub_1802886C8(a1, (__int64)v9)
            || (v4 = *(_QWORD *)(a1 + 32),
                sub_1800C57DC((__int64)&v6),
                v7 = -1LL,
                v8 = -1LL,
                (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 352LL))(v4, &v6) < 0)
            || !v6 )
          {
            v2 = 1;
          }
        }
      }
    }
  }
  sub_180008184((__int64 *)&v9);
  sub_1800C57DC((__int64)&v6);
  return v2;
}
