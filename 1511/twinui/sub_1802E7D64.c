/*
 * XREFs of sub_1802E7D64 @ 0x1802E7D64
 * Callers:
 *     sub_1802E7E04 @ 0x1802E7E04 (sub_1802E7E04.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E6E18 @ 0x1802E6E18 (sub_1802E6E18.c)
 */

__int64 __fastcall sub_1802E7D64(
        __int64 a1,
        __int64 a2,
        int (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4,
        _QWORD *a5)
{
  unsigned int v5; // esi
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+28h] BYREF
  __int64 v10; // [rsp+78h] [rbp+30h] BYREF
  int (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp+38h] BYREF
  __int64 v12; // [rsp+88h] [rbp+40h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v9 = a1;
  v7 = 0LL;
  v5 = -2147467259;
  if ( (**a3)(a3, &unk_180621918, &v7) >= 0 )
  {
    sub_1802E6E18(&v8, &v9, &v10, &v11, &v12);
    if ( v8 )
    {
      v5 = 0;
      *a5 = v8;
    }
    else
    {
      v5 = -2147024882;
    }
  }
  sub_180008184(&v7);
  return v5;
}
