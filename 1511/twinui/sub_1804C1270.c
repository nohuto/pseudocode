/*
 * XREFs of sub_1804C1270 @ 0x1804C1270
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1804C0090 @ 0x1804C0090 (sub_1804C0090.c)
 *     sub_1804C0128 @ 0x1804C0128 (sub_1804C0128.c)
 *     sub_1804C01C0 @ 0x1804C01C0 (sub_1804C01C0.c)
 */

__int64 __fastcall sub_1804C1270(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx
  __int64 v10; // r9
  unsigned int v11; // eax
  char v12; // r9
  char v13; // r9
  int v15; // [rsp+20h] [rbp-30h]
  __int64 (__fastcall *v16)(); // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+48h] [rbp-8h]
  RTL_SRWLOCK *v18; // [rsp+78h] [rbp+28h] BYREF

  *a4 = 0LL;
  v7 = a2 - 1;
  if ( !v7 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 280), &v18);
    v17 = 0;
    v13 = *(_BYTE *)(a1 + 176);
    v16 = sub_1804C2C20;
    v11 = sub_1804C0128(a1 - 24, (__int64)&v16, a1 + 208, v13, v15, a3, a4);
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 280), &v18);
    v17 = 0;
    v12 = *(_BYTE *)(a1 + 128);
    v16 = sub_1804C2BF0;
    v11 = sub_1804C0090(a1 - 24, (__int64)&v16, a1 + 160, v12, v15, a3, a4);
    goto LABEL_8;
  }
  if ( v8 == 6 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 280), &v18);
    v17 = 0;
    v16 = sub_1804C2C50;
    v11 = sub_1804C01C0(a1 - 24, (__int64)&v16, a1 + 112, v10, v15, a3, a4);
LABEL_8:
    v9 = v11;
    sub_180133920(&v18);
    return v9;
  }
  return (unsigned int)-2147418113;
}
