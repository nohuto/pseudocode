/*
 * XREFs of sub_180127DA8 @ 0x180127DA8
 * Callers:
 *     sub_180127C90 @ 0x180127C90 (sub_180127C90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127EFC @ 0x180127EFC (sub_180127EFC.c)
 *     sub_1801281B8 @ 0x1801281B8 (sub_1801281B8.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

__int64 __fastcall sub_180127DA8(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  _QWORD v6[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v7; // [rsp+38h] [rbp-C8h]
  __int128 v8; // [rsp+48h] [rbp-B8h]
  _QWORD *v9; // [rsp+58h] [rbp-A8h]
  __int128 v10; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall **v11)(); // [rsp+70h] [rbp-90h] BYREF
  __int128 v12; // [rsp+78h] [rbp-88h]
  __int128 v13; // [rsp+88h] [rbp-78h]
  _QWORD *v14; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall ***v15)(); // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall **v16)(); // [rsp+D8h] [rbp-28h] BYREF
  __int128 v17; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall ***v18)(); // [rsp+138h] [rbp+38h]
  void *retaddr; // [rsp+158h] [rbp+58h]
  __int64 v20; // [rsp+160h] [rbp+60h] BYREF
  __int64 v21; // [rsp+168h] [rbp+68h] BYREF
  __int64 v22; // [rsp+170h] [rbp+70h] BYREF

  v6[0] = a1[3];
  v6[2] = -1LL;
  v6[1] = -1LL;
  v22 = a1[4];
  sub_180007414(&v22);
  v21 = 0LL;
  v20 = 0LL;
  sub_180008184(&v20);
  sub_180008184(&v21);
  v2 = sub_1801281B8(a1[1], a1[2], &v21, &v20, v6[0], -1LL, -1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 539, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v2);
  }
  else
  {
    *((_QWORD *)&v7 + 1) = a1;
    *(_QWORD *)&v7 = &v22;
    *(_QWORD *)&v8 = v6;
    *((_QWORD *)&v8 + 1) = &v21;
    v9 = a1 + 5;
    *(_QWORD *)&v10 = &v22;
    *((_QWORD *)&v10 + 1) = &v20;
    v16 = off_180611A48;
    v18 = &v16;
    v17 = v10;
    v11 = off_180611A78;
    v15 = &v11;
    v13 = v8;
    v12 = v7;
    v14 = a1 + 5;
    v4 = sub_180127EFC((struct __ExceptionPtr *)&v11, (struct __ExceptionPtr *)&v16);
    v3 = v4;
    if ( v4 < 0 )
      sub_1801F40AC(retaddr, 571LL, "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", (unsigned int)v4);
    else
      v3 = 0;
  }
  sub_180008184(&v20);
  sub_180008184(&v21);
  sub_180008184(&v22);
  sub_1800C57DC((__int64)v6);
  return v3;
}
