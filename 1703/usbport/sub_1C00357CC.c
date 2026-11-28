/*
 * XREFs of sub_1C00357CC @ 0x1C00357CC
 * Callers:
 *     sub_1C000337C @ 0x1C000337C (sub_1C000337C.c)
 *     sub_1C000346C @ 0x1C000346C (sub_1C000346C.c)
 *     sub_1C000F2E0 @ 0x1C000F2E0 (sub_1C000F2E0.c)
 *     sub_1C001E870 @ 0x1C001E870 (sub_1C001E870.c)
 *     sub_1C001ED00 @ 0x1C001ED00 (sub_1C001ED00.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C00353D4 @ 0x1C00353D4 (sub_1C00353D4.c)
 */

__int64 sub_1C00357CC(unsigned __int8 a1, __int128 *a2, __int64 a3, int a4, const char *a5, ...)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int128 v12; // xmm0
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+44h] [rbp-BCh]
  char v18[1032]; // [rsp+48h] [rbp-B8h] BYREF
  int WnodeEventItem; // [rsp+450h] [rbp+350h] BYREF
  unsigned __int8 v20; // [rsp+454h] [rbp+354h] BYREF
  __int64 v21; // [rsp+458h] [rbp+358h]
  __int128 v22; // [rsp+468h] [rbp+368h]
  int v23; // [rsp+47Ch] [rbp+37Ch]
  int *v24; // [rsp+480h] [rbp+380h]
  int v25; // [rsp+488h] [rbp+388h]
  va_list va; // [rsp+508h] [rbp+408h] BYREF

  va_start(va, a5);
  WnodeEventItem = 0;
  sub_1C0023700((__int64 *)&v20, 0LL, 0x3CuLL);
  v9 = -1073741823;
  sub_1C00353D4(v18, v10, v11, a5, va);
  if ( dword_1C004A6E0 && qword_1C004A6E8 )
  {
    v12 = *a2;
    v14 = a1;
    v24 = &v14;
    v21 = qword_1C004A6E8;
    LOWORD(WnodeEventItem) = 64;
    v15 = a3;
    v16 = a4;
    v17 = 0;
    v25 = 1048;
    v23 = 1179648;
    v20 = a1;
    v22 = v12;
    return (unsigned int)IoWMIWriteEvent(&WnodeEventItem);
  }
  return v9;
}
