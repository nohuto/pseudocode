/*
 * XREFs of sub_1805B2A18 @ 0x1805B2A18
 * Callers:
 *     sub_1805B18F4 @ 0x1805B18F4 (sub_1805B18F4.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_1805BA194 @ 0x1805BA194 (sub_1805BA194.c)
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

char __fastcall sub_1805B2A18(_QWORD *a1, int a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  int v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = a2;
  if ( !a3 )
  {
    v4 = *a1;
    v5 = *(_QWORD *)(*a1 + 680LL);
    if ( v5 )
    {
      if ( *(_DWORD *)sub_1805BCCB0(v5, *(unsigned int *)(v4 + 668), &v14) == 1 )
      {
        v6 = (_BYTE *)a1[1];
        if ( !*v6 )
        {
          *v6 = 1;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*a1 + 80LL) + 64LL))(
            *(_QWORD *)(*a1 + 80LL),
            1LL,
            0LL,
            a1[2]);
        }
        v7 = *a1;
        v8 = 0LL;
        v15 = 0LL;
        v9 = *(_QWORD *)(v7 + 680);
        if ( v9 )
        {
          v10 = sub_1805BCCB0(v9, *(unsigned int *)(v7 + 668), &v14);
          if ( *(_DWORD *)v10 == 1 )
          {
            sub_180006C98(&v15, (__int64 *)(v10 + 8));
            v8 = v15;
          }
        }
        sub_1805BC628(*a1, v8);
        v11 = *a1 + 664LL;
        if ( (int)sub_1802FD26C(v11) >= 0 )
        {
          v12 = sub_1805BCCB0(*(_QWORD *)(v11 + 16), *(unsigned int *)(v11 + 4), &v14);
          sub_1805BA194(v11, v12);
        }
        sub_180008184(&v15);
      }
    }
  }
  return 1;
}
