/*
 * XREFs of sub_1803F42E0 @ 0x1803F42E0
 * Callers:
 *     sub_1803F4E50 @ 0x1803F4E50 (sub_1803F4E50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002AA00 @ 0x18002AA00 (sub_18002AA00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F4214 @ 0x1803F4214 (sub_1803F4214.c)
 *     sub_1803F4B18 @ 0x1803F4B18 (sub_1803F4B18.c)
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 */

__int64 __fastcall sub_1803F42E0(__int64 a1, unsigned __int64 *a2)
{
  _QWORD *v2; // r15
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // eax
  tagRECT *v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rsi
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // r8
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-20h] BYREF
  tagRECT v18; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]

  v2 = (_QWORD *)(a1 + 856);
  sub_180008184((__int64 *)(a1 + 856));
  v5 = sub_18002AA00(*(__int64 **)(a1 + 216), *(_QWORD *)(a1 + 224), (_DWORD *)(a1 + 832), a2, v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 264;
LABEL_11:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v5);
    return v6;
  }
  sub_1803F4D64(a1);
  v8 = *(_DWORD *)a2;
  *(_QWORD *)&v16 = 0LL;
  DWORD2(v16) = v8;
  HIDWORD(v16) = *((_DWORD *)a2 + 1);
  v9 = sub_1803F4214(a1, &v18, (LONG *)&v16);
  v10 = *(_OWORD *)(a1 + 832);
  v11 = *(_QWORD *)(a1 + 216);
  v12 = v9->bottom - v9->top;
  v17[0] = v9->right - v9->left;
  v17[1] = v12;
  v16 = v10;
  sub_180008184((__int64 *)(a1 + 864));
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int128 *, _DWORD *, __int64))(*(_QWORD *)v11 + 88LL))(
         v11,
         *(_QWORD *)(a1 + 224),
         v17,
         &v16,
         dword_1805EE458,
         a1 + 864);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 268;
    goto LABEL_11;
  }
  LOBYTE(v13) = 1;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 864) + 144LL))(
         *(_QWORD *)(a1 + 864),
         0LL,
         v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 270;
    goto LABEL_11;
  }
  LOBYTE(v14) = 1;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v2 + 144LL))(*v2, 0LL, v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 271;
    goto LABEL_11;
  }
  *(_QWORD *)(a1 + 848) = *a2;
  v5 = sub_1803F4B18(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 274;
    goto LABEL_11;
  }
  return v6;
}
