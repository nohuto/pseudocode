/*
 * XREFs of sub_18004C700 @ 0x18004C700
 * Callers:
 *     sub_18004D290 @ 0x18004D290 (sub_18004D290.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004AA38 @ 0x18004AA38 (sub_18004AA38.c)
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004C700(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v5; // rbx
  int v8; // edi
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rcx
  int v10; // eax
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  LODWORD(v13) = a3;
  v12 = 0LL;
  v14 = xmmword_18060DB80;
  v16 = 0LL;
  HIDWORD(v13) = a3;
  v15 = 10;
  sub_180008184((__int64 *)&v12);
  v8 = sub_1800F85D8(a2, &v14, &stru_180612478, &v12);
  if ( v8 >= 0 )
  {
    sub_180008184(&v16);
    v9 = v12;
LABEL_3:
    v10 = sub_18004AA38(v9, &v13, 5u, &v16);
    v5 = v16;
    v8 = v10;
    goto LABEL_4;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    sub_180008184(&v16);
    v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 8);
    goto LABEL_3;
  }
LABEL_4:
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 56LL))(v5, a4);
  sub_180008184((__int64 *)&v12);
  sub_180008184(&v16);
  return (unsigned int)v8;
}
