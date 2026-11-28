/*
 * XREFs of sub_180435CE0 @ 0x180435CE0
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 *     sub_180434AD0 @ 0x180434AD0 (sub_180434AD0.c)
 *     sub_180438900 @ 0x180438900 (sub_180438900.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BD5C @ 0x18042BD5C (sub_18042BD5C.c)
 *     sub_18043950C @ 0x18043950C (sub_18043950C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180435CE0(__int64 a1)
{
  HWND v2; // rcx
  HWND v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  int v8; // edx
  __int64 v10; // [rsp+48h] [rbp-9h] BYREF
  __int64 v11[3]; // [rsp+50h] [rbp-1h] BYREF
  __int128 v12; // [rsp+68h] [rbp+17h] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v11[1] = -2LL;
  v2 = *(HWND *)(a1 + 80);
  if ( !v2 )
    return 0LL;
  GetClientRect(v2, &Rect);
  *(tagRECT *)&Points[0].x = Rect;
  MapWindowPoints(*(HWND *)(a1 + 80), 0LL, Points, 2u);
  v3 = *(HWND *)(a1 + 88);
  if ( !v3 )
  {
    if ( !*(_QWORD *)(a1 + 184) )
      return 0LL;
    v11[0] = 0LL;
    v4 = sub_18043950C(a1 + 184, v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1945;
LABEL_9:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
LABEL_17:
      sub_180008184(v11);
      return v5;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, tagPOINT *))(*(_QWORD *)v11[0] + 24LL))(v11[0], Points);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1947;
      goto LABEL_9;
    }
    if ( *(_QWORD *)(a1 + 144) && !*(_BYTE *)(a1 + 96) )
    {
      v10 = 0LL;
      v7 = sub_18042BD5C((_QWORD *)(a1 + 144), &v10);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 1953;
LABEL_16:
        sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v7);
        sub_180008184(&v10);
        goto LABEL_17;
      }
      v12 = *(_OWORD *)&Points[0].x;
      v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 1954;
        goto LABEL_16;
      }
      sub_180008184(&v10);
    }
    sub_180008184(v11);
    return 0LL;
  }
  SetWindowPos(v3, 0LL, Points[0].x, Points[0].y, Points[1].x - Points[0].x, Points[1].y - Points[0].y, 0x254u);
  return 0LL;
}
