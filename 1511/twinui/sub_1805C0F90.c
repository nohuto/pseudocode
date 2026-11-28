/*
 * XREFs of sub_1805C0F90 @ 0x1805C0F90
 * Callers:
 *     sub_180171210 @ 0x180171210 (sub_180171210.c)
 * Callees:
 *     sub_1805BFB8C @ 0x1805BFB8C (sub_1805BFB8C.c)
 *     sub_1805C03C8 @ 0x1805C03C8 (sub_1805C03C8.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C0EE0 @ 0x1805C0EE0 (sub_1805C0EE0.c)
 *     sub_1805C114C @ 0x1805C114C (sub_1805C114C.c)
 *     sub_1805C2964 @ 0x1805C2964 (sub_1805C2964.c)
 *     sub_1805C2C7C @ 0x1805C2C7C (sub_1805C2C7C.c)
 *     sub_1805C8EFC @ 0x1805C8EFC (sub_1805C8EFC.c)
 */

__int64 __fastcall sub_1805C0F90(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // edi
  int v7; // eax
  int v8; // edx
  bool v9; // sf
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+54h] [rbp-1Ch]
  unsigned int v20; // [rsp+98h] [rbp+28h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+38h] BYREF

  *a4 = a2;
  v20 = -1;
  v5 = a3;
  if ( (int)a3 <= 0 )
    goto LABEL_25;
  if ( (int)a3 <= 4 )
  {
    if ( (_DWORD)a2 == -1 )
    {
      v7 = sub_1805C03C8(a1 + 64, &v21);
      goto LABEL_8;
    }
    v13 = sub_1805C2964(a1, a2, a3, &v20);
LABEL_24:
    v8 = v13;
    goto LABEL_26;
  }
  if ( (int)a3 <= 6 )
  {
    v21 = 0LL;
    if ( (_DWORD)a2 == -1 )
    {
      v14 = sub_1805C03C8(a1 + 64, &v21);
    }
    else
    {
      v18 = 0LL;
      sub_1805C0910(a1, a2, 0, (__int64)v17, 0LL, 0LL);
      v16 = v18;
      v14 = sub_1805BFB8C((_QWORD *)(a1 + 64), (__int64)&v16, v5 == 5, 0, &v21);
    }
    v8 = v14;
    v9 = v14 < 0;
    goto LABEL_19;
  }
  if ( (int)a3 > 8 )
  {
LABEL_25:
    v8 = -2147418113;
    goto LABEL_26;
  }
  if ( *(_DWORD *)(a1 + 208) && (_DWORD)a3 == 8 )
  {
    v7 = sub_1805C114C(a1 + 64, &v21);
LABEL_8:
    v8 = v7;
    v9 = v7 < 0;
LABEL_19:
    if ( v9 )
      return (unsigned int)v8;
    v13 = sub_1805C0EE0(a1, v21, 0, (__int64)&v20);
    goto LABEL_24;
  }
  v10 = *(_QWORD *)(a1 + 72);
  v20 = -1;
  if ( v10 )
  {
    v11 = *(__int64 **)(a1 + 64);
    if ( (_DWORD)a3 == 7 )
      v12 = *v11;
    else
      v12 = v11[v10 - 1];
    v13 = sub_1805C8EFC(v12, (_DWORD)a3 != 7, &v20);
    goto LABEL_24;
  }
  v8 = -2147467259;
LABEL_26:
  if ( v8 >= 0 )
  {
    v19 = 1;
    v8 = sub_1805C0910(a1, v20, 0, (__int64)v17, 0LL, 0LL);
    if ( v8 >= 0 )
    {
      if ( v19 == 2 )
        v8 = sub_1805C2C7C(a1, v20, v5, &v20);
      if ( v8 >= 0 )
        *a4 = v20;
    }
  }
  return (unsigned int)v8;
}
