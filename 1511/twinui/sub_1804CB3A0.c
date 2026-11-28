/*
 * XREFs of sub_1804CB3A0 @ 0x1804CB3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CD640 @ 0x1804CD640 (sub_1804CD640.c)
 *     sub_1804CE090 @ 0x1804CE090 (sub_1804CE090.c)
 *     sub_1804CE318 @ 0x1804CE318 (sub_1804CE318.c)
 *     sub_1804CE40C @ 0x1804CE40C (sub_1804CE40C.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 */

__int64 __fastcall sub_1804CB3A0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  __int64 v11; // [rsp+58h] [rbp-8h]
  int v12; // [rsp+90h] [rbp+30h] BYREF
  __int64 v13; // [rsp+98h] [rbp+38h] BYREF

  v13 = 0LL;
  sub_180008184(&v13);
  v2 = sub_1804CD640(a1 - 40, &v13);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = v13;
    sub_1800C57DC((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &v6);
    if ( v2 >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v4 = v13;
      sub_1800C57DC((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      v2 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v12, &v9);
      if ( v2 >= 0 )
      {
        sub_1804CE318(a1 - 40, v13);
        sub_1804CE090(a1 - 40, 0LL, 0LL);
        if ( !*(_QWORD *)(a1 + 80) )
          sub_1804CE40C(a1 - 40);
        sub_1804CE4DC(a1 - 40, v6, *(_QWORD *)(a1 + 96), 4LL, v12);
      }
      sub_1800C57DC((__int64)&v9);
    }
    sub_1800C57DC((__int64)&v6);
  }
  sub_180008184(&v13);
  return (unsigned int)v2;
}
