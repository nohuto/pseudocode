/*
 * XREFs of sub_1802113AC @ 0x1802113AC
 * Callers:
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1802085F8 @ 0x1802085F8 (sub_1802085F8.c)
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 *     sub_180214BFC @ 0x180214BFC (sub_180214BFC.c)
 *     sub_18021695C @ 0x18021695C (sub_18021695C.c)
 *     sub_180571C30 @ 0x180571C30 (sub_180571C30.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802113AC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // ebx
  int v8; // edx
  int v9; // ebx
  __int64 v10; // r9
  int v11; // r14d
  int v12; // eax
  int v14; // [rsp+20h] [rbp-50h]
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  wchar_t *v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  __int64 v21; // [rsp+B8h] [rbp+48h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  sub_1800C57DC((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v6 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = sub_1800C5F00(&v18, L"MIME\\Database\\Content Type\\%s", a3);
  if ( v7 >= 0 )
  {
    v7 = sub_180571C30(0xFFFFFFFF80000000uLL, v18, L"Extension", 2LL);
    v6 = v15;
  }
  sub_1800C57DC((__int64)&v18);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    sub_1800C57DC((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    v9 = sub_180214BFC(a1, v8, v6, (unsigned int)&v21, (__int64)&v18);
    if ( v9 < 0 )
      goto LABEL_21;
    v11 = v21;
    LOBYTE(v10) = (_DWORD)v21 != 1;
    LOBYTE(v14) = 0;
    v9 = sub_1802128FC(a1, 0LL, v6, v10, v14);
    if ( v9 < 0 )
      goto LABEL_21;
    if ( v11 == 2 )
    {
      v21 = 0LL;
      v9 = sub_1802085F8(&v21, &v15, (_QWORD *)(a1 + 16));
      if ( v9 >= 0 )
        v9 = sub_180213B90(a1, a2, v21, L"OpenWithSetDefaultOn", L"Unknown", v6, -2LL);
LABEL_15:
      sub_180008184(&v21);
LABEL_21:
      sub_1800C57DC((__int64)&v18);
      goto LABEL_25;
    }
    if ( v11 )
    {
      if ( *(_BYTE *)(a1 + 59) )
        v9 = sub_18021695C(*(_QWORD *)(a1 + 8), *(_QWORD *)a1, v6);
      if ( v9 < 0 )
        goto LABEL_21;
      v12 = sub_180213B90(a1, a2, *(_QWORD *)(a1 + 16), 0LL, v18, v6, -2LL);
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 48) )
      {
        v21 = 0LL;
        v9 = sub_1802085F8(&v21, &v15, (_QWORD *)(a1 + 16));
        if ( v9 >= 0 )
          v9 = sub_180213B90(a1, a2, v21, L"OpenWithSetDefaultOn", L"Unknown", v6, -2LL);
        goto LABEL_15;
      }
      v12 = sub_180211648(a1);
    }
    v9 = v12;
    goto LABEL_21;
  }
  if ( *(_QWORD *)(a1 + 48) )
    v9 = sub_180211648(a1);
  else
    v9 = -2147023741;
LABEL_25:
  sub_1800C57DC((__int64)&v15);
  return (unsigned int)v9;
}
