/*
 * XREFs of sub_1803856E0 @ 0x1803856E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035F490 @ 0x18035F490 (sub_18035F490.c)
 *     sub_18038483C @ 0x18038483C (sub_18038483C.c)
 *     sub_180386024 @ 0x180386024 (sub_180386024.c)
 */

__int64 __fastcall sub_1803856E0(__int64 a1)
{
  __int64 v2; // rsi
  _WORD *v3; // rax
  int v4; // ebx
  __int64 v5; // r8
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-10h]
  __int64 v9; // [rsp+80h] [rbp+30h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+88h] [rbp+38h] BYREF

  sub_180386024();
  v2 = a1 + 264;
  v3 = *(_WORD **)(a1 + 264);
  if ( !v3 || !*v3 )
  {
    sub_1800F83FC(&v9, 0LL);
    sub_18004DAB0(&v9);
    if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16))(
           *(_QWORD *)(a1 + 16),
           &stru_1805F6738,
           &v9) >= 0 )
      goto LABEL_7;
    v10 = 0LL;
    v4 = sub_18035F490((_QWORD *)(a1 + 16), (__int64 *)&v10);
    if ( v4 >= 0 )
      v4 = sub_1800F8448((__int64)&v9, v10, 1u, (__int64)&xmmword_1805F5DD8, 1u);
    sub_180008184((__int64 *)&v10);
    if ( v4 >= 0 )
    {
LABEL_7:
      v8 = 17;
      v7 = xmmword_1805F5DD8;
      sub_1800C57DC(v2);
      *(_QWORD *)(v2 + 8) = -1LL;
      *(_QWORD *)(v2 + 16) = -1LL;
      sub_18038483C(&v9, (__int64)&v7, v5, (LPWSTR *)v2);
    }
    sub_1800F83B0(&v9);
  }
  return *(_QWORD *)v2;
}
