/*
 * XREFs of sub_180024440 @ 0x180024440
 * Callers:
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 *     sub_1800F47A0 @ 0x1800F47A0 (sub_1800F47A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180024440(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  int v3; // r14d
  int (__fastcall ****v4)(_QWORD, const IID *, __int64 *); // r15
  unsigned __int64 v5; // rbp
  unsigned int v8; // r12d
  int (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rsi
  int (__fastcall **v10)(_QWORD, const IID *, __int64 *); // rax
  void (__fastcall *v11)(__int64); // rsi
  void (__fastcall *v12)(__int64); // rsi
  unsigned __int64 i; // rdi
  __int64 v14; // rdx
  int *v15; // rdx
  __int64 v17[9]; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v3 = -1;
  v4 = (int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 19);
  v5 = 0LL;
  v8 = -2147024809;
  while ( 1 )
  {
    v9 = *v4;
    if ( *v4 && a2 )
    {
      if ( v9 == (int (__fastcall ***)(_QWORD, const IID *, __int64 *))a2 )
        break;
      v10 = *v9;
      v17[0] = 0LL;
      v19 = 0LL;
      if ( (*v10)(v9, &iid, v17) >= 0 )
      {
        v18 = (**a2)(a2, &iid, &v19);
        if ( v18 >= 0 )
        {
          v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL);
          if ( (char *)v11 == (char *)sub_1800F47A0 )
            sub_1800F47A0(v19);
          else
            v11(v19);
        }
        v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v17[0] + 16LL);
        if ( (char *)v12 == (char *)sub_1800F47A0 )
          sub_1800F47A0(v17[0]);
        else
          v12(v17[0]);
        if ( v18 >= 0 && v17[0] == v19 )
          break;
      }
    }
    ++v5;
    ++v4;
    if ( v5 >= 9 )
      goto LABEL_16;
  }
  v3 = v5;
LABEL_16:
  if ( (unsigned int)(v3 - 2) <= 1 || (unsigned int)(v3 - 4) <= 3 )
  {
    if ( a2 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*a2)[1])(a2);
    for ( i = 0LL; i < a1[39]; ++i )
    {
      if ( (unsigned int)sub_1800C113C(*(_QWORD *)(a1[38] + 8 * i), a2) )
        break;
    }
    if ( a2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*a2)[2])(a2);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*a2)[1])(a2);
    }
    v14 = a1[39];
    if ( v14 != a1[41] || (int)sub_180005014(a1 + 38, v14 + 1, a3) >= 0 )
    {
      v15 = (int *)(a1[38] + 8 * a1[39]++);
      if ( v15 )
      {
        *(_QWORD *)v15 = 0LL;
        if ( v15 != &v18 )
        {
          *(_QWORD *)v15 = a2;
          a2 = 0LL;
        }
      }
    }
    if ( a2 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*a2)[2])(a2);
    sub_1800F3C90(a1 - 15, 5LL);
    return 0;
  }
  return v8;
}
