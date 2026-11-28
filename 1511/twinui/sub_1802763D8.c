/*
 * XREFs of sub_1802763D8 @ 0x1802763D8
 * Callers:
 *     sub_180279AD8 @ 0x180279AD8 (sub_180279AD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0048 @ 0x1801E0048 (sub_1801E0048.c)
 *     sub_180275D24 @ 0x180275D24 (sub_180275D24.c)
 */

__int64 __fastcall sub_1802763D8(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // rdi
  int v9; // esi
  __int64 v10; // rbx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1[58];
  v12 = 4;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v6 + 24LL))(v6, a2, 4LL, a4);
  if ( v9 >= 0 )
  {
    v14 = a1[57];
    a5 = a1[55];
    sub_180275D24(v13, &a5, &v14, (int)a6, &v12);
    v10 = v13[0];
    if ( v13[0] )
    {
      v9 = sub_1801E0048(v13[0]);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v10);
        if ( v9 >= 0 )
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *a4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  sub_180008184(a6);
  return (unsigned int)v9;
}
