/*
 * XREFs of sub_1804DEDCC @ 0x1804DEDCC
 * Callers:
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DCD88 @ 0x1804DCD88 (sub_1804DCD88.c)
 *     sub_1804DD15C @ 0x1804DD15C (sub_1804DD15C.c)
 *     sub_1804DE478 @ 0x1804DE478 (sub_1804DE478.c)
 *     sub_18054848C @ 0x18054848C (sub_18054848C.c)
 */

__int64 __fastcall sub_1804DEDCC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h] BYREF
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]

  v14 = 0LL;
  *a5 = 0;
  sub_180008184(&v14);
  v9 = sub_1804DE478((__int64 *)a1, 1, v8, 0, &v14);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    v9 = sub_1804DD15C(a1, a2, (__int64)&v13);
    if ( v9 >= 0 )
    {
      v15 = 0LL;
      v10 = v13;
      v16 = xmmword_1806B32A8;
      v17 = 4;
      v18 = 1;
      sub_180008184(&v15);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             v14,
             &v16,
             1LL,
             50,
             0LL,
             &v15);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 496) + 64LL))(
               *(_QWORD *)(a1 + 496),
               v15,
               8LL,
               a4);
        if ( v9 >= 0 )
        {
          v11 = sub_18054848C(a4);
          *a5 = v11;
          if ( v11 )
            sub_1804DCD88(a4, L"PinnedAppListTile");
        }
      }
      sub_180008184(&v15);
    }
    sub_180008184(&v13);
  }
  sub_180008184(&v14);
  return (unsigned int)v9;
}
