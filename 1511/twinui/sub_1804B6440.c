/*
 * XREFs of sub_1804B6440 @ 0x1804B6440
 * Callers:
 *     sub_1804B65CC @ 0x1804B65CC (sub_1804B65CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18004E984 @ 0x18004E984 (sub_18004E984.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 *     sub_1804B5F58 @ 0x1804B5F58 (sub_1804B5F58.c)
 */

__int64 __fastcall sub_1804B6440(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13[2]; // [rsp+48h] [rbp-28h] BYREF
  int v14[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]
  int v17; // [rsp+A0h] [rbp+30h] BYREF
  int v18; // [rsp+A8h] [rbp+38h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  *(_QWORD *)v13 = 0LL;
  sub_180008184((__int64 *)v13);
  sub_1800C57DC((__int64)v14);
  v15 = -1LL;
  v16 = -1LL;
  v6 = sub_1804B5F58(a1, v14, (LPVOID *)v13, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v7 = *(_QWORD *)v13;
    v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)v13 + 72LL))(
           *(_QWORD *)v13,
           &unk_18060DEE8,
           &v12);
    if ( v6 >= 0 )
    {
      v11 = 0LL;
      sub_180008184(&v11);
      v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &unk_18060DEC0, &v11);
      if ( v6 >= 0 )
      {
        v10 = sub_18004C034(v8, 0);
        v17 = sub_1802CA944();
        v18 = 2;
        v6 = sub_18004E984(v7, *(__int64 *)v14, (int)&v10, (int)&v18, (__int64)&v17);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 v12,
                 a2,
                 a3);
      }
      sub_180008184(&v11);
    }
    sub_180008184(&v12);
  }
  sub_180008184((__int64 *)v13);
  sub_1800C57DC((__int64)v14);
  return (unsigned int)v6;
}
