/*
 * XREFs of sub_180530E40 @ 0x180530E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800C35B4 @ 0x1800C35B4 (sub_1800C35B4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053016C @ 0x18053016C (sub_18053016C.c)
 *     sub_180530258 @ 0x180530258 (sub_180530258.c)
 *     sub_1805335F8 @ 0x1805335F8 (sub_1805335F8.c)
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 *     sub_180534018 @ 0x180534018 (sub_180534018.c)
 *     sub_18059E930 @ 0x18059E930 (sub_18059E930.c)
 */

__int64 __fastcall sub_180530E40(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  char v5; // r13
  __int64 v6; // rdi
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx
  int v9; // r15d
  __int64 v10; // rax
  unsigned int v11; // esi
  unsigned int v12; // eax
  int v13; // edx
  int v14; // r9d
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdi
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdi
  float v22; // xmm0_4
  int v23; // eax
  void *ppvOut; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v26[4]; // [rsp+48h] [rbp-41h] BYREF
  _DWORD v27[3]; // [rsp+4Ch] [rbp-3Dh] BYREF
  __int64 (__fastcall ***v28)(_QWORD, void *, HWND *); // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-29h] BYREF
  float v30; // [rsp+68h] [rbp-21h]
  __int64 *v31[2]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v32; // [rsp+80h] [rbp-9h] BYREF
  __int64 v33; // [rsp+90h] [rbp+7h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  ppvOut = *(void **)(a1 + 48);
  sub_180007414(&ppvOut);
  sub_180088B08((__int64 *)v31, (__int64 *)&ppvOut, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748((volatile signed __int32 **)&ppvOut);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 1;
  if ( v4 )
  {
    if ( !*(_QWORD *)(a1 + 144)
      || (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v4 + 184LL))(
           *(_QWORD *)(a1 + 64),
           a2,
           4LL) )
    {
      goto LABEL_12;
    }
    ppvOut = 0LL;
    v32 = 0uLL;
    v33 = 0LL;
    v27[0] = 0;
    if ( !*(_QWORD *)(a1 + 56) )
      goto LABEL_10;
    sub_1800CA7D0((__int64 *)&ppvOut);
    if ( (int)sub_18053016C(a2, &ppvOut) >= 0
      && (v6 = *(_QWORD *)(a1 + 56),
          sub_1800C57DC((__int64)&v32),
          *((_QWORD *)&v32 + 1) = -1LL,
          v33 = -1LL,
          (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 32LL))(v6, &v32) >= 0)
      && (*(int (__fastcall **)(void *, _QWORD, _DWORD *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v32, v27) >= 0
      && v27[0] )
    {
      v5 = 0;
    }
    else
    {
LABEL_10:
      DestroyWindow(*(HWND *)(a1 + 144));
      *(_QWORD *)(a1 + 144) = 0LL;
    }
    sub_1800C57DC((__int64)&v32);
    sub_1800CA7D0((__int64 *)&ppvOut);
    if ( v5 )
    {
LABEL_12:
      sub_180008184((__int64 *)(a1 + 80));
      sub_180008184((__int64 *)(a1 + 88));
      sub_180008184((__int64 *)(a1 + 64));
      SetRectEmpty((LPRECT)(a1 + 200));
      SetRectEmpty((LPRECT)(a1 + 216));
    }
  }
  sub_180008134((__int64 *)(a1 + 64), a2);
  if ( !*(_DWORD *)(a1 + 120) && *(_DWORD *)(a1 + 308) == -1 )
  {
    if ( *(_BYTE *)(a1 + 253) )
    {
      if ( sub_1800DA6B4((_DWORD *)(a1 + 232), (_DWORD *)(a1 + 152)) )
        *(_DWORD *)(a1 + 308) = MulDiv(100, *v7 - *v8, v8[2] - *v8);
      else
        *(_DWORD *)(a1 + 308) = 50;
    }
    else
    {
      *(_DWORD *)(a1 + 308) = *(_BYTE *)(a1 + 249) != 0 ? 20 : 80;
    }
  }
  *(_QWORD *)(a1 + 136) = 0LL;
  v28 = 0LL;
  sub_180008184((__int64 *)&v28);
  v9 = sub_180530258(a2, &v28);
  if ( v9 < 0 )
    goto LABEL_57;
  v10 = *(_QWORD *)(a1 + 144);
  if ( !v10 || !v5 )
    v10 = sub_1800C00A0((int (__fastcall ***)(_QWORD, void *, __int64 *))v28);
  *(_QWORD *)(a1 + 136) = v10;
  if ( v5 )
  {
    if ( *(_DWORD *)(a1 + 124) == 6 || (v11 = 0, *(_QWORD *)(a1 + 144)) )
    {
      v11 = 0x4000000;
      if ( *(_QWORD *)(a1 + 144) )
      {
        v11 = 75497472;
        if ( *(_QWORD *)(a1 + 136) )
        {
          ppvOut = 0LL;
          sub_180008184((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_180614730, &stru_18060B0B0, &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *(_QWORD *)(a1 + 136));
          sub_180008184((__int64 *)&ppvOut);
        }
      }
    }
    v12 = *(_DWORD *)(a1 + 120) - 5;
    v32 = 0LL;
    if ( v12 <= 1 )
    {
      v9 = dwmapi_162(*(_QWORD *)(a1 + 136), 0LL, &ppvOut);
      *(_QWORD *)&v32 = 0LL;
      *((_QWORD *)&v32 + 1) = ppvOut;
      v29 = 0LL;
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, HWND *), __int128 *))(*v28)[13])(v28, &v32);
    }
    if ( v9 < 0 )
      goto LABEL_57;
    if ( sub_1800DA714(&v32) )
    {
      v9 = -2147019873;
LABEL_57:
      v20 = v9;
      goto LABEL_58;
    }
    v13 = DWORD2(v32);
    v14 = v32;
    v15 = *(_DWORD *)(a1 + 124) == 4;
    LODWORD(ppvOut) = DWORD2(v32) - v32;
    HIDWORD(ppvOut) = HIDWORD(v32) - DWORD1(v32);
    if ( !v15 && (v11 & 0x800000) == 0 )
    {
      v16 = *(unsigned int *)(a1 + 260);
      v27[0] = DWORD2(v32) - v32;
      v17 = *(unsigned int *)(a1 + 320);
      v27[1] = HIDWORD(v32) - DWORD1(v32);
      sub_18059E930(a1 + 168, v16, v17, v27, &ppvOut);
      v13 = DWORD2(v32);
      v14 = v32;
    }
    v18 = *(_QWORD *)(a1 + 48);
    ppvOut = 0LL;
    HIDWORD(v29) = HIDWORD(v32) - DWORD1(v32);
    LODWORD(v29) = v13 - v14;
    sub_180008184((__int64 *)(a1 + 80));
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned __int64 *, _QWORD, _DWORD *, __int64))(*(_QWORD *)v18 + 64LL))(
           v18,
           0LL,
           *(_QWORD *)(a1 + 136),
           v11,
           &v29,
           0LL,
           dword_1805EE458,
           a1 + 80);
    if ( v9 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 88) )
        (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 24LL))(
          *(_QWORD *)(a1 + 80),
          &v32,
          0LL,
          0LL);
      else
        sub_18005F658((__int64 *)(a1 + 88), (__int64 *)(a1 + 80));
      *(_OWORD *)(a1 + 200) = v32;
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  if ( v9 < 0 )
    goto LABEL_57;
  v32 = 0uLL;
  v33 = 0LL;
  sub_1800C57DC((__int64)&v32);
  *((_QWORD *)&v32 + 1) = -1LL;
  v33 = -1LL;
  v19 = sub_1800C35B4(v28, &v32);
  v20 = v19;
  if ( v19 >= 0 )
  {
    sub_1805335F8(a1 - 16, v32);
    sub_1800C57DC((__int64)&v32);
    if ( v5 )
    {
      sub_180534018(a1 - 16);
      if ( *(_BYTE *)(a1 + 253) && *(_DWORD *)(a1 + 124) == 4 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(
          *(_QWORD *)(a1 + 88),
          a1 + 216,
          0LL,
          0LL);
      (*(void (__fastcall **)(_QWORD, _DWORD *, void **, _BYTE *))(**(_QWORD **)(a1 + 48) + 120LL))(
        *(_QWORD *)(a1 + 48),
        v27,
        &ppvOut,
        v26);
      v21 = *(_QWORD *)(a1 + 88);
      *(_QWORD *)&v32 = 0LL;
      v29 = __PAIR64__((unsigned int)ppvOut, v27[0]);
      v22 = (double)v26[0] / 255.0;
      v30 = v22;
      DWORD2(v32) = 0;
      v23 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int64 *))(*(_QWORD *)v21 + 208LL))(
              v21,
              &v32,
              &v29);
      if ( v23 < 0 )
        sub_180145174((int)retaddr, 736, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp", v23);
      sub_180533864(a1 - 16, 0, 1, 0, 0LL);
    }
    goto LABEL_57;
  }
  sub_1800E45D0((int)retaddr, 705, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp", v19);
  sub_1800C57DC((__int64)&v32);
LABEL_58:
  sub_180008184((__int64 *)&v28);
  sub_180088A04(v31);
  return v20;
}
