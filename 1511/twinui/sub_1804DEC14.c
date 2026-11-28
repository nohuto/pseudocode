/*
 * XREFs of sub_1804DEC14 @ 0x1804DEC14
 * Callers:
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DCD88 @ 0x1804DCD88 (sub_1804DCD88.c)
 *     sub_1804DD15C @ 0x1804DD15C (sub_1804DD15C.c)
 *     sub_1804DE478 @ 0x1804DE478 (sub_1804DE478.c)
 *     sub_1804E0104 @ 0x1804E0104 (sub_1804E0104.c)
 */

__int64 __fastcall sub_1804DEC14(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, _DWORD *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+6Ch] [rbp-14h]

  v17 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  sub_180008184(&v17);
  v10 = sub_1804DE478((__int64 *)a1, 2, v9, 1, &v17);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    sub_180008184(&v16);
    v10 = sub_1804DD15C(a1, a2, (__int64)&v16);
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      v20 = -1;
      v11 = v16;
      v18 = xmmword_1806B3290;
      v19 = 5;
      sub_180008184(&v15);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v11 + 24LL))(
              v11,
              v17,
              &v18,
              1LL,
              5,
              0LL,
              &v15);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 496) + 64LL))(
                *(_QWORD *)(a1 + 496),
                v15,
                8LL,
                a4);
        if ( v10 >= 0 )
        {
          v13 = v15;
          if ( v15 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
            v13 = v15;
          }
          *a5 = v13;
          v10 = sub_1804E0104(v12, a4, a6);
          if ( *a6 )
            sub_1804DCD88(a4, L"MFUAppListTile");
        }
      }
      sub_180008184(&v15);
    }
    sub_180008184(&v16);
  }
  sub_180008184(&v17);
  return (unsigned int)v10;
}
