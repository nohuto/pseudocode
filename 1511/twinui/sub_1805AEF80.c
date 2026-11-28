/*
 * XREFs of sub_1805AEF80 @ 0x1805AEF80
 * Callers:
 *     sub_180170D40 @ 0x180170D40 (sub_180170D40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F2610 @ 0x1802F2610 (sub_1802F2610.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1802F7CF8 @ 0x1802F7CF8 (sub_1802F7CF8.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 *     sub_1805B00BC @ 0x1805B00BC (sub_1805B00BC.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 */

__int64 __fastcall sub_1805AEF80(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // r12d
  unsigned int *v4; // r14
  __int64 v5; // r15
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-24h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]
  int v22; // [rsp+5Ch] [rbp-14h]
  __int64 v23; // [rsp+60h] [rbp-10h]

  v3 = 0;
  v4 = a3;
  v5 = a2;
  if ( a2 )
  {
    v7 = a3 + 12;
    do
    {
      if ( a1 )
        v8 = a1 + 32;
      else
        v8 = 0LL;
      *v7 = v8;
      v7 += 7;
      --a2;
    }
    while ( a2 );
  }
  if ( !*(_QWORD *)(a1 + 64) || (unsigned __int8)sub_1805B00BC(a1) || *(_BYTE *)(a1 + 208) )
  {
    if ( v5 )
    {
      v11 = (__int64)v4;
      v12 = v5;
      do
      {
        if ( (int)sub_1805AD1D8(a1 + 264, v11) >= 0 )
          sub_1802F71C4(a1 + 264, v11);
        v11 += 56LL;
        --v12;
      }
      while ( v12 );
    }
    return (unsigned int)sub_1805B05A4(a1, v5, v4);
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 72);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 24LL))(*(_QWORD *)(a1 + 72), 500LL);
      for ( ; v5; --v5 )
      {
        if ( (int)sub_1805AD1D8(a1 + 264, (__int64)v4) >= 0 && v4[6] == 3 )
          sub_1802F2610((__int64)v4, 1);
        v10 = *(_QWORD *)(a1 + 80);
        v19 = -1;
        v20 = -1;
        v14 = 0;
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0;
        v18 = 1;
        v21 = 0;
        v22 = 1;
        v23 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
               v10,
               *v4,
               0LL,
               &v14,
               0LL,
               0LL);
        sub_1802F7CF8(a1 + 144, 0, v4, (__int64)v4);
        v4 += 14;
      }
    }
  }
  return v3;
}
