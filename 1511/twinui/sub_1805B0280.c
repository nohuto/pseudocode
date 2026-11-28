/*
 * XREFs of sub_1805B0280 @ 0x1805B0280
 * Callers:
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E6D08 @ 0x1802E6D08 (sub_1802E6D08.c)
 */

__int64 __fastcall sub_1805B0280(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  __int64 v5; // rdi
  int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  _WORD *v17; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h]
  __int64 v23; // [rsp+B0h] [rbp+30h] BYREF

  v5 = *(_QWORD *)(a1 + 48);
  v15 = 0LL;
  sub_180008184(&v15);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, a4, &v15);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v10 = sub_1802E6D08((_QWORD *)(a1 + 64), &v16);
    if ( v10 < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(
              *(_QWORD *)(a1 + 64),
              a3,
              v15,
              a5);
      if ( v10 == -2147483638 )
        v10 = 0;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 48);
      v23 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      sub_1800C57DC((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      sub_180008184(&v23);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, _WORD **))(*(_QWORD *)v11 + 376LL))(v11, a2, &v23, &v17) < 0 )
        sub_180008134(&v23, a3);
      v12 = *(_QWORD *)(a1 + 48);
      v14 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      sub_1800C57DC((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      sub_180008184(&v14);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v12 + 376LL))(v12, a4, &v14, &v20) < 0 )
        sub_180006C98(&v14, &v15);
      if ( sub_18004C550(&v17) )
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)v16 + 32LL))(v16, v23, v17);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _WORD *, __int64))(*(_QWORD *)v16 + 40LL))(
                v16,
                v23,
                v14,
                a5,
                v17,
                v20);
        if ( v10 == -2147483638 )
          v10 = 0;
      }
      sub_1800C57DC((__int64)&v20);
      sub_180008184(&v14);
      sub_1800C57DC((__int64)&v17);
      sub_180008184(&v23);
    }
    sub_180008184(&v16);
  }
  sub_180008184(&v15);
  return (unsigned int)v10;
}
