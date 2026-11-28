/*
 * XREFs of sub_1803289C8 @ 0x1803289C8
 * Callers:
 *     sub_180328198 @ 0x180328198 (sub_180328198.c)
 * Callees:
 *     sub_18032867C @ 0x18032867C (sub_18032867C.c)
 *     sub_180328AD0 @ 0x180328AD0 (sub_180328AD0.c)
 */

__int64 sub_1803289C8(__int64 a1, int a2, float a3, float a4, int a5, int a6, float a7, ...)
{
  int v7; // ebx
  int v9; // ecx
  __int64 i; // rax
  __int64 v11; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v12[2]; // [rsp+88h] [rbp+Fh] BYREF
  int v13[6]; // [rsp+98h] [rbp+1Fh] BYREF
  float v14; // [rsp+C0h] [rbp+47h] BYREF
  float v15; // [rsp+D0h] [rbp+57h] BYREF
  va_list va; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va, a7);
  v15 = a3;
  v7 = a1;
  if ( (*(_BYTE *)(a1 + 212) & 1) == 0 )
    return 0LL;
  *(_OWORD *)v13 = 0LL;
  sub_18032867C(a1, a3, a4, a7, 0, a2, &v14, (float *)va, 0LL, 0LL, v12, &v11, 0LL, v13, 0LL);
  if ( v13[0] <= a5 )
  {
    v9 = a6;
    if ( v13[2] >= a6 || a6 - (int)v11 > a5 )
      goto LABEL_9;
    v13[0] = a6 - v11;
  }
  else
  {
    v9 = a5 + v11;
    v13[0] = a5;
  }
  v13[2] = v9;
LABEL_9:
  for ( i = 0LL; i < 4; ++i )
    *(float *)((char *)v12 + i * 4) = (float)v13[i];
  return sub_180328AD0(v7, (unsigned int)v12, 0, (unsigned int)&v15, 0LL);
}
