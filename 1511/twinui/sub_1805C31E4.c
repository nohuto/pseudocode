/*
 * XREFs of sub_1805C31E4 @ 0x1805C31E4
 * Callers:
 *     sub_1803372EC @ 0x1803372EC (sub_1803372EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805BDAD4 @ 0x1805BDAD4 (sub_1805BDAD4.c)
 *     sub_1805C1C10 @ 0x1805C1C10 (sub_1805C1C10.c)
 *     sub_1805C4E40 @ 0x1805C4E40 (sub_1805C4E40.c)
 *     sub_1805C56B0 @ 0x1805C56B0 (sub_1805C56B0.c)
 */

__int64 __fastcall sub_1805C31E4(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned int a6, __int64 *a7)
{
  __int64 *v7; // rsi
  unsigned int v8; // edi
  __int64 *v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v15[160]; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+E8h] [rbp-20h]
  _BYTE v17[160]; // [rsp+108h] [rbp+0h] BYREF
  int v18; // [rsp+1A8h] [rbp+A0h]
  int v19; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v20; // [rsp+1F8h] [rbp+F0h] BYREF

  v20 = a3;
  v19 = a1;
  v7 = a7;
  v8 = 0;
  *a7 = 0LL;
  sub_1805C4E40(v15);
  v16 = 4;
  v15[120] = 1;
  sub_1805C56B0(v15, a4, a5, a6);
  sub_1805C4E40(v17);
  v18 = 5;
  v10 = sub_1805BDAD4(&a7, &v19, (int)v15, (int)v17, &v20);
  v11 = *v10;
  *v10 = 0LL;
  v12 = (volatile signed __int32 *)a7;
  v14 = v11;
  if ( a7 )
  {
    a7 = 0LL;
    sub_1805C1C10(v12);
  }
  if ( v11 )
  {
    v14 = 0LL;
    *v7 = v11;
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180008184(&v14);
  return v8;
}
