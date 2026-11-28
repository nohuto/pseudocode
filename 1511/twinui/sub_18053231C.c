/*
 * XREFs of sub_18053231C @ 0x18053231C
 * Callers:
 *     sub_1805300D0 @ 0x1805300D0 (sub_1805300D0.c)
 *     sub_180530CA0 @ 0x180530CA0 (sub_180530CA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18033F4E0 @ 0x18033F4E0 (sub_18033F4E0.c)
 *     sub_18052A8F4 @ 0x18052A8F4 (sub_18052A8F4.c)
 *     sub_18052AAE4 @ 0x18052AAE4 (sub_18052AAE4.c)
 *     sub_180530258 @ 0x180530258 (sub_180530258.c)
 *     sub_180530650 @ 0x180530650 (sub_180530650.c)
 *     sub_18059E300 @ 0x18059E300 (sub_18059E300.c)
 *     sub_18059E3B8 @ 0x18059E3B8 (sub_18059E3B8.c)
 */

__int64 __fastcall sub_18053231C(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  volatile signed __int32 *v5; // rbx
  void *v6; // rax
  __int64 v7; // rax
  int v8; // eax
  int v9; // esi
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  HWND v15; // rcx
  int v16; // ebx
  __int64 v17; // rbx
  unsigned int v18; // eax
  int v20; // [rsp+40h] [rbp-19h] BYREF
  __int64 v21; // [rsp+48h] [rbp-11h] BYREF
  __int64 v22; // [rsp+50h] [rbp-9h] BYREF
  __int64 v23; // [rsp+58h] [rbp-1h] BYREF
  __int64 v24; // [rsp+60h] [rbp+7h] BYREF
  int v25[4]; // [rsp+68h] [rbp+Fh] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  sub_1800CE624(&v21);
  v4 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 && (v7 = sub_18052AAE4((__int64)v6), (v5 = (volatile signed __int32 *)v7) != 0LL) )
  {
    v8 = sub_18052A8F4(v7, dword_1806D46C0, &v21);
    v4 = v21;
    v9 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v5 )
    sub_18033F4E0(v5);
  if ( v9 < 0 )
    goto LABEL_29;
  v10 = *(_DWORD *)(a1 + 140);
  if ( !v10 )
  {
LABEL_16:
    v20 = 2;
    goto LABEL_17;
  }
  v11 = v10 - 2;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
LABEL_18:
          v9 = -2147467259;
          goto LABEL_29;
        }
        v20 = 8;
      }
      else
      {
        v20 = 6;
      }
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  v20 = 4;
LABEL_17:
  if ( !*(_QWORD *)(a1 + 96) )
    goto LABEL_18;
  v23 = 0LL;
  sub_180008184(&v23);
  v14 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 96))(
          *(_QWORD *)(a1 + 96),
          dword_1806B1228,
          &v23);
  v15 = *(HWND *)(a1 + 144);
  v16 = v14;
  *(_OWORD *)&Points[0].x = *(_OWORD *)(a1 + 232);
  MapWindowPoints(v15, 0LL, Points, 2u);
  if ( v16 < 0 )
  {
    v22 = 0LL;
    sub_180008184(&v22);
    v9 = sub_180530258(*(_QWORD *)(a1 + 80), &v22);
    if ( v9 >= 0 )
    {
      v24 = 0LL;
      sub_1800CE624(&v24);
      v17 = v22;
      v18 = (unsigned int)sub_180530650(v25, (int *)(a1 + 216), (_OWORD *)(a1 + 216), (int *)Points);
      v9 = sub_18059E3B8(v18, (unsigned int)Points, (unsigned int)&v20, (int)a1 + 152, a1 + 144, v17, (__int64)&v24);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, v24);
      sub_1800CE624(&v24);
    }
    sub_180008184(&v22);
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, int *, __int64, tagPOINT *, __int64))(*(_QWORD *)v23 + 24LL))(
           v23,
           &v20,
           a1 + 144,
           Points,
           v4);
  }
  sub_180008184(&v23);
  if ( v9 >= 0 )
  {
    v9 = sub_18059E300(a1 + 24, v4);
    if ( v9 >= 0 )
    {
      sub_180007414(&v21);
      v9 = 0;
      *a2 = v4;
    }
  }
LABEL_29:
  sub_1800CE624(&v21);
  return (unsigned int)v9;
}
