/*
 * XREFs of sub_18053652C @ 0x18053652C
 * Callers:
 *     sub_180536230 @ 0x180536230 (sub_180536230.c)
 *     sub_180536290 @ 0x180536290 (sub_180536290.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180399F28 @ 0x180399F28 (sub_180399F28.c)
 *     sub_180534864 @ 0x180534864 (sub_180534864.c)
 *     sub_1805349EC @ 0x1805349EC (sub_1805349EC.c)
 *     sub_180534A70 @ 0x180534A70 (sub_180534A70.c)
 *     sub_180534E14 @ 0x180534E14 (sub_180534E14.c)
 *     sub_180536C08 @ 0x180536C08 (sub_180536C08.c)
 *     sub_180536E4C @ 0x180536E4C (sub_180536E4C.c)
 */

__int64 __fastcall sub_18053652C(tagPOINT a1, unsigned int a2, __int64 a3)
{
  int v4; // ecx
  unsigned int v7; // r12d
  int v8; // ecx
  int v9; // ecx
  HWND v10; // rdx
  __int64 (__fastcall *v11)(_QWORD, tagPOINT *, _QWORD, _QWORD); // rbx
  __int64 v12; // rdx
  unsigned int v13; // eax
  HWND v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *v17; // rcx
  __int64 v18; // rdx
  int v19; // ecx
  __int128 v20; // xmm0
  __int64 v21; // kr00_8
  int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 *v28; // rax
  int v29; // ecx
  bool v31; // [rsp+40h] [rbp-49h] BYREF
  __int64 v32; // [rsp+48h] [rbp-41h] BYREF
  tagPOINT v33; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v34[16]; // [rsp+58h] [rbp-31h] BYREF
  __int128 v35; // [rsp+68h] [rbp-21h] BYREF
  tagPOINT v36[2]; // [rsp+80h] [rbp-9h] BYREF
  tagPOINT Points[2]; // [rsp+90h] [rbp+7h] BYREF

  v4 = *(_DWORD *)(*(_QWORD *)&a1 + 68LL);
  v7 = 0;
  if ( !v4 )
  {
    v31 = 0;
    Points[1] = (tagPOINT)&v31;
    Points[0] = a1;
    if ( a2 == 6 )
    {
      v32 = 0LL;
      *(tagPOINT *)&v35 = a1;
      sub_180007414(&v35);
      *(_OWORD *)&v36[0].x = *(_OWORD *)&Points[0].x;
      sub_180030648(&v32);
      v33 = a1;
      sub_180007414(&v33);
      if ( (int)sub_180534864((__int64)v36, (__int64 *)&v33, a3, &v32) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 120LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          6LL,
          v32);
      v17 = (__int64 *)&v35;
    }
    else
    {
      if ( (*(_DWORD *)(*(_QWORD *)&a1 + 72LL) & 0x80000) == 0 )
      {
        v19 = *(_DWORD *)(*(_QWORD *)&a1 + 128LL);
        v20 = *(_OWORD *)(*(_QWORD *)&a1 + 124LL);
        v21 = *(_DWORD *)(*(_QWORD *)&a1 + 132LL) - *(_DWORD *)(*(_QWORD *)&a1 + 124LL);
        LODWORD(v32) = 0;
        v22 = *(_DWORD *)(*(_QWORD *)&a1 + 124LL) + v21 / 2;
        v23 = (*(_DWORD *)(*(_QWORD *)&a1 + 136LL) - v19) / 2;
        v35 = 0LL;
        v24 = *(_DWORD *)(*(_QWORD *)&a1 + 140LL)
            + (*(_DWORD *)(*(_QWORD *)&a1 + 148LL) - *(_DWORD *)(*(_QWORD *)&a1 + 140LL)) / 2
            - v22;
        v25 = *(_DWORD *)(*(_QWORD *)&a1 + 144LL)
            + (*(_DWORD *)(*(_QWORD *)&a1 + 152LL) - *(_DWORD *)(*(_QWORD *)&a1 + 144LL)) / 2
            - (v19
             + v23);
        *(_OWORD *)(*(_QWORD *)&a1 + 140LL) = v20;
        v31 = v25 * v25 + v24 * v24 < 10;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_180536C08)(a1, 1LL, &v35);
        v26 = (unsigned int)(HIDWORD(v35) - DWORD1(v35));
        if ( *(_DWORD *)(*(_QWORD *)&a1 + 132LL) - *(_DWORD *)(*(_QWORD *)&a1 + 124LL) != DWORD2(v35) - (_DWORD)v35
          || *(_DWORD *)(*(_QWORD *)&a1 + 136LL) - *(_DWORD *)(*(_QWORD *)&a1 + 128LL) != (_DWORD)v26 )
        {
          LODWORD(v32) = 1;
        }
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 32LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          v26,
          a2,
          0LL);
        v33 = a1;
        sub_180007414(&v33);
        v27 = *(_QWORD *)(*(_QWORD *)&a1 + 184LL);
        v28 = (__int64 *)sub_180534E14((__int64)v34, &v33, &v32);
        sub_180534A70(v27, (int)&v35, a2, (__int128 *)Points, v28, a3);
        v36[0] = 0LL;
        v36[1] = 0LL;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_180536C08)(a1, 0LL, v36);
        (*(void (__fastcall **)(_QWORD, tagPOINT *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 40LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          v36,
          a2,
          0LL);
        *(_BYTE *)(*(_QWORD *)&a1 + 157LL) = 1;
        if ( (qword_18075F640 & 8) != 0 )
          sub_180536E4C(
            v29,
            (unsigned int)&unk_18065B970,
            *(_DWORD *)(*(_QWORD *)&a1 + 32LL),
            v35,
            SBYTE4(v35),
            SBYTE8(v35),
            SBYTE12(v35));
        sub_180008184((__int64 *)&v33);
        return v7;
      }
      v32 = 0LL;
      v33 = a1;
      sub_180007414(&v33);
      *(_OWORD *)&v36[0].x = *(_OWORD *)&Points[0].x;
      *(tagPOINT *)&v35 = a1;
      sub_180007414(&v35);
      sub_1805349EC(*(_QWORD *)(*(_QWORD *)&a1 + 184LL), v18, a2, (__int128 *)v36, (__int64 *)&v35, a3);
      v17 = (__int64 *)&v33;
    }
    sub_180008184(v17);
    sub_180030648(&v32);
    return v7;
  }
  v8 = v4 - 1;
  if ( !v8 )
    goto LABEL_10;
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = *(HWND *)(*(_QWORD *)&a1 + 192LL);
      *(_OWORD *)&Points[0].x = *(_OWORD *)(*(_QWORD *)&a1 + 76LL);
      MapWindowPoints(0LL, v10, Points, 2u);
      v11 = *(__int64 (__fastcall **)(_QWORD, tagPOINT *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 24LL);
      if ( (*(_DWORD *)(*(_QWORD *)&a1 + 72LL) & 0x80000) == 0 )
      {
        v13 = v11(*(_QWORD *)(*(_QWORD *)&a1 + 184LL), Points, a2, 0LL);
        goto LABEL_9;
      }
      v7 = v11(*(_QWORD *)(*(_QWORD *)&a1 + 184LL), Points, 0LL, 0LL);
      if ( (v7 & 0x80000000) == 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 32LL))(
                *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
                v12,
                a2,
                0LL);
LABEL_9:
        v7 = v13;
      }
LABEL_10:
      *(_BYTE *)(*(_QWORD *)&a1 + 157LL) = 1;
    }
  }
  else
  {
    v14 = *(HWND *)(*(_QWORD *)&a1 + 192LL);
    *(_OWORD *)&v36[0].x = *(_OWORD *)(*(_QWORD *)&a1 + 76LL);
    MapWindowPoints(0LL, v14, v36, 2u);
    (*(void (__fastcall **)(_QWORD, tagPOINT *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 24LL))(
      *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
      v36,
      0LL,
      0LL);
    if ( (qword_18075F640 & 8) != 0 )
      sub_180399F28(v16, v15, *(_DWORD *)(*(_QWORD *)&a1 + 76LL), *(_DWORD *)(*(_QWORD *)&a1 + 80LL), L"Gutter");
  }
  return v7;
}
