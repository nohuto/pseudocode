/*
 * XREFs of sub_1803B522C @ 0x1803B522C
 * Callers:
 *     sub_1803B5340 @ 0x1803B5340 (sub_1803B5340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1803773F8 @ 0x1803773F8 (sub_1803773F8.c)
 *     sub_1803B5854 @ 0x1803B5854 (sub_1803B5854.c)
 */

__int64 __fastcall sub_1803B522C(int a1, int a2, __int64 a3, void *a4)
{
  int v5; // eax
  int v7; // eax
  unsigned int v8; // edi
  int v10; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v11[4]; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 (__fastcall **v13)(); // [rsp+50h] [rbp-10h] BYREF
  __int64 v14; // [rsp+58h] [rbp-8h] BYREF
  int v15; // [rsp+88h] [rbp+28h] BYREF
  __int64 v16; // [rsp+90h] [rbp+30h]

  v16 = a3;
  v12 = 0LL;
  v15 = 0;
  v5 = a3;
  v10 = 0;
  v13 = &off_18060DDA0;
  v14 = 0LL;
  if ( a2 == 2 )
  {
    sub_1800516EC((__int64)&v13);
    sub_180008184(&v12);
    v7 = sub_1803B5854(a1, 2, (unsigned int)&v12, (unsigned int)&v15, (__int64)&v10, (__int64)&v14, 0LL, (__int64)v11);
  }
  else
  {
    if ( a2 != 1 )
    {
LABEL_7:
      v8 = sub_1803773F8(a4, v5, SHIDWORD(v16));
      goto LABEL_8;
    }
    sub_1800516EC((__int64)&v13);
    sub_180008184(&v12);
    v7 = sub_1803B5854(a1, 1, (unsigned int)&v12, (unsigned int)&v15, (__int64)&v10, (__int64)&v14, 0LL, 0LL);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    v5 = v16;
    goto LABEL_7;
  }
LABEL_8:
  v13 = &off_18060DDA0;
  sub_1800516EC((__int64)&v13);
  sub_180008184(&v12);
  return v8;
}
